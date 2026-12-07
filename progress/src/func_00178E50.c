#include "context.h"

typedef struct {
    s16 adjust;
    s16 pad;
    void (*fn)(void *, s32);
} VtEntry_178E50;

extern void D_002AD390(void *);
extern void func_0019EAC8(void *, s32);

void func_00178E50(void *self, s32 flags) {
    u8 *v = *(u8 **)((u8 *)self + 0x98);
    if (v != NULL) {
        VtEntry_178E50 *e = *(VtEntry_178E50 **)(v + 0x18);
        e[1].fn(v + e[1].adjust, 3);
    }
    {
        void *x = *(void **)((u8 *)self + 0x9C);
        if (x != NULL) {
            func_0019EAC8(x, 3);
        }
    }
    if (flags & 1) {
        D_002AD390(self);
    }
}
