#include "context.h"

typedef void (*VFunc0C)(void *, s32);

void func_001FC228(void *arg0) {
    void **s1 = (void **)arg0;

    while (((void ***)s1)[1] != s1) {
        void **node = (void **)*((void ***)s1)[1];
        if (node) {
            void **vt = (void **)node[3];
            ((VFunc0C)vt[3])((u8 *)node + *(s16 *)((u8 *)vt + 8), 3);
        }
    }
}
