#!/usr/bin/env python3
"""Patch this specific SCA ELF build without recompilation; verify matching MEM."""
import hashlib, struct, sys
from pathlib import Path
from collections import Counter
P=Path(sys.argv[1]) if len(sys.argv)>1 else Path(__file__).parent/'key_recovery_mac_accel(1).elf'
M=P.with_suffix('.mem')
E=bytearray(P.read_bytes())
BASE=0x80000000; OFF=0x1000; CODE_END=0x80031c74
SIG=0x813be500; STRCMP=0x800303cc; SIZE=0x17c; RELOC=SIG+0x1000
u=lambda b,o: struct.unpack_from('<I',b,o)[0]
def offset(a): return OFF+a-BASE
def get(a): return u(E,offset(a))
def put(a,w): struct.pack_into('<I',E,offset(a),w)
def sign(v,n): return (v^(1<<(n-1)))-(1<<(n-1))
def jal(a,b):
    d=b-a; assert d%2==0 and -(1<<20)<=d<(1<<20)
    return ((d>>20&1)<<31)|((d>>1&1023)<<21)|((d>>11&1)<<20)|((d>>12&255)<<12)|0x6f
def jtarget(a,w): return a+sign(((w>>31&1)<<20)|((w>>21&1023)<<1)|((w>>20&1)<<11)|((w>>12&255)<<12),21)
def btarget(a,w): return a+sign(((w>>31&1)<<12)|((w>>25&63)<<5)|((w>>8&15)<<1)|((w>>7&1)<<11),13)
def fp(funct7,rd,r1,r2,rm): return (funct7<<25)|(r2<<20)|(r1<<15)|(rm<<12)|(rd<<7)|0x53
def addi(rd,rs,imm): return ((imm&4095)<<20)|(rs<<15)|(rd<<7)|0x13
def fsw(rs): return (rs<<20)|(2<<15)|(2<<12)|0x27
def flw(rd): return (2<<15)|(2<<12)|(rd<<7)|0x07
assert E[:6]==b'\x7fELF\x01\x01' and struct.unpack_from('<H',E,18)[0]==243
assert u(E,24)==BASE and u(E,36)==2
phoff=u(E,28); shoff=u(E,32)
ph=struct.unpack_from('<8I',E,phoff)
assert ph[:4]==(1,OFF,BASE,BASE) and ph[6]==7
size=ph[4]; original=bytes(E[OFF:OFF+size]); assert size%4==0
# Check all original MEM words against the ELF's file-backed load segment.
with M.open() as f:
    for i,(w,) in enumerate(struct.iter_unpack('<I',original)):
        line=f.readline(); assert line and int(line,16)==w, f'MEM mismatch word {i}'
    assert not f.read().strip(), 'extra MEM words'
print(f'Original ELF/MEM match: {size//4:,} words',flush=True)
# Scan only actual instructions, not model/trace data merged into .text.
sites=[]
for a in range(BASE,CODE_END,4):
    w=get(a); op=w&127
    if op in (0x43,0x47,0x4b,0x4f):
        assert (w>>25&3)==0 and (w>>12&7)==7
        sites.append((a,w))
assert len(sites)==22 and Counter(w&127 for a,w in sites)=={0x43:19,0x4b:3}
# Preserve original strcmp, whose branches are all internal and position independent.
old_strcmp=bytes(E[offset(STRCMP):offset(STRCMP)+SIZE])
for a in range(STRCMP,STRCMP+SIZE,4):
    w=get(a); op=w&127
    assert op not in (0x17,0x6f), 'unexpected PC-relative instruction in strcmp'
    if op==0x63: assert STRCMP<=btarget(a,w)<STRCMP+SIZE
    if op==0x67: assert w==0x8067
for a in range(BASE,CODE_END,4):
    if STRCMP<=a<STRCMP+SIZE: continue
    w=get(a); op=w&127
    if op in (0x63,0x6f):
        target=btarget(a,w) if op==0x63 else jtarget(a,w)
        assert not STRCMP<target<STRCMP+SIZE, 'external jump into strcmp interior'
assert E[offset(SIG):offset(SIG)+0x2000]==bytes(0x2000)
E[offset(RELOC):offset(RELOC)+SIZE]=old_strcmp
# Reserve upper half of signature for relocated code. Main clears only lower 4 KiB.
assert get(0x80000478)==0x00002737
put(0x80000478,0x00001737)
# Existing strcmp call targets remain valid. t0 is caller-clobbered.
hi=(RELOC+0x800)>>12; lo=RELOC-(hi<<12)
put(STRCMP,(hi<<12)|(5<<7)|0x37)
put(STRCMP+4,((lo&4095)<<20)|(5<<15)|0x67)
cur=STRCMP+8; report=[]
for a,w in sites:
    rd=(w>>7)&31; r1=(w>>15)&31; r2=(w>>20)&31; r3=(w>>27)&31; rm=(w>>12)&7; op=w&127
    seq=[]; tmp=rd
    if rd==r3:
        tmp=next(f for f in range(32) if f not in (rd,r1,r2,r3))
        seq += [addi(2,2,-16),fsw(tmp)]
    seq += [fp(8,tmp,r1,r2,rm)] # FMUL.S
    if op==0x43: seq += [fp(0,rd,tmp,r3,rm)] # product + c
    elif op==0x4b: seq += [fp(4,rd,r3,tmp,rm)] # c - product (FNMSUB)
    else: raise AssertionError('unexpected opcode')
    if rd==r3: seq += [flw(tmp),addi(2,2,16)]
    seq += [jal(cur+4*len(seq),a+4)]
    assert cur+4*len(seq)<=STRCMP+SIZE
    put(a,jal(a,cur))
    for i,v in enumerate(seq): put(cur+4*i,v)
    assert jtarget(a,get(a))==cur and jtarget(cur+4*(len(seq)-1),seq[-1])==a+4
    report.append(f'{a:08x} {w:08x} {"fmadd.s" if op==0x43 else "fnmsub.s":8s} -> {cur:08x} ({len(seq)} words; scratch saved={rd==r3})')
    cur+=4*len(seq)
# Clear remaining reclaimed strcmp instructions; no external branch targets its interior.
for a in range(cur,STRCMP+SIZE,4): put(a,0x13)
# Match 512 MiB Hornet RAM decoder (as in earlier working SCA MEM).
assert get(BASE+8)==0x40000117 and get(BASE+12)==0xff810113
put(BASE+8,0x20000117)
# _sbrk uses the same upper RAM limit.
assert get(0x800000e0)==0xc00007b7
put(0x800000e0,0xa00007b7)
# Turn the file-backed signature gap into an initialized section, so objcopy
# includes relocated strcmp. Preserve original segment sizes and all addresses.
shentsize=struct.unpack_from('<H',E,46)[0]; shnum=struct.unpack_from('<H',E,48)[0]
assert shentsize==40 and shnum==8
sigsh=shoff+2*40
sh=list(struct.unpack_from('<10I',E,sigsh))
assert sh[1]==8 and sh[3]==SIG and sh[5]==0x2000
sh[1]=1;sh[2]=7;sh[4]=offset(SIG)
struct.pack_into('<10I',E,sigsh,*sh)
# Update stack/heap bound symbols; keep all addresses for other symbols.
symsh=struct.unpack_from('<10I',E,shoff+5*40); strsh=struct.unpack_from('<10I',E,shoff+6*40)
assert symsh[1]==2 and symsh[9]==16
strings=E[strsh[4]:strsh[4]+strsh[5]]
updated=[]
for o in range(symsh[4],symsh[4]+symsh[5],16):
    n,v,sz,info,other,idx=struct.unpack_from('<IIIBBH',E,o)
    name=bytes(strings[n:strings.index(0,n)]).decode(errors='replace')
    if name in ('_stack_top','__stack_top','__heap_end'):
        assert v==0xc0000000; struct.pack_into('<I',E,o+4,0xa0000000); updated.append(name)
    if name=='strcmp':
        assert v==STRCMP and sz==SIZE; struct.pack_into('<I',E,o+8,8)
assert '_stack_top' in updated and '__heap_end' in updated
# Ensure original executable interval contains no FMA opcode.
assert not any(get(a)&127 in (0x43,0x47,0x4b,0x4f) for a in range(BASE,CODE_END,4))
assert bytes(E[offset(RELOC):offset(RELOC)+SIZE])==old_strcmp
assert E[offset(SIG):offset(RELOC)]==bytes(0x1000)
# Ensure all data outside the explicitly changed code / signature is untouched.
assert E[offset(CODE_END):offset(SIG)]==original[CODE_END-BASE:SIG-BASE]
assert E[offset(SIG+0x2000):OFF+size]==original[SIG+0x2000-BASE:]
O=P.with_name('key_recovery_mac_accel_fma_separated.elf'); OM=O.with_suffix('.mem')
O.write_bytes(E)
with OM.open('w') as f:
    for i in range(OFF,OFF+size,4*65536):
        f.write(''.join(f'{w:08x}\n' for (w,) in struct.iter_unpack('<I',E[i:min(i+4*65536,OFF+size)])))
with OM.open() as f:
    for i,(w,) in enumerate(struct.iter_unpack('<I',E[OFF:OFF+size])): assert int(f.readline(),16)==w, i
    assert not f.read()
log='\n'.join([f'Original ELF SHA256: {hashlib.sha256(P.read_bytes()).hexdigest()}',f'Patched ELF SHA256: {hashlib.sha256(E).hexdigest()}',f'Patched MEM SHA256: {hashlib.sha256(OM.read_bytes()).hexdigest()}',f'Signature: 0x{SIG:08x}',f'Stack and heap upper limit: 0xa0000000',f'Strcmp relocated: 0x{RELOC:08x}; stubs: 0x{STRCMP+8:08x}..0x{cur-1:08x}',f'Original and patched MEM each verified word-for-word against respective load segment: {size//4} words',f'22 FMA sites replaced, 0 remain in original code range',*report,'Static verification only; no execution performed. Split operations round twice.'])+'\n'
O.with_suffix('.txt').write_text(log)
print(log)
