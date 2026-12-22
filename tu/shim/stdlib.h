#ifndef _STDLIB_H
#define _STDLIB_H
#include <stddef.h>
extern "C" { void*malloc(size_t);void free(void*);void*realloc(void*,size_t);void exit(int);void abort(); }
#endif
