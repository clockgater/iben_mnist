#include <sys/types.h>

void* _sbrk(ptrdiff_t incr)
{
    return (void*)-1;
}


int _write(int file, const void *ptr, size_t len)
{
    return -1;
}

int _read(int file, void *ptr, size_t len)
{
    return 0;
}

int _close(int file)
{
    return -1;
}

int _lseek(int file, int ptr, int dir)
{
    return 0;
}
