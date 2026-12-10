#include <errno.h>
#include <stddef.h>
#include <stdint.h>
#include <sys/stat.h>
#include <sys/types.h>

extern "C" {

extern char __heap_start;
extern char __heap_end;

int _write(int, const char*, int len) {
  return len;
}

int _read(int, char*, int) {
  errno = ENOSYS;
  return -1;
}

int _close(int) {
  return 0;
}

int _fstat(int, struct stat* st) {
  if (st) {
    st->st_mode = S_IFCHR;
  }
  return 0;
}

int _isatty(int) {
  return 1;
}

int _lseek(int, int, int) {
  return 0;
}

void* _sbrk(ptrdiff_t incr) {
  static char* heap = &__heap_start;
  char* prev = heap;
  char* next = heap + incr;

  if (next < &__heap_start || next > &__heap_end) {
    errno = ENOMEM;
    return (void*)-1;
  }

  heap = next;
  return prev;
}

void _exit(int) {
  while (1) {
    __asm volatile("j .");
  }
}

int _kill(int, int) {
  errno = ENOSYS;
  return -1;
}

int _getpid(void) {
  return 1;
}

extern "C" void putchar_(char ch) {
  (void)ch;
}

extern "C" int putchar(int ch) {
  return ch;
}

}