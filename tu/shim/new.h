#ifndef _NEWH
#define _NEWH
#include <stddef.h>
inline void*operator new(size_t,void*p) throw() {return p;}
#endif
