#include "context.h"

extern void func_001D4040(s32 *, const char *);
extern s32 D_0047A140;
extern char D_00479E88[];

void *func_0026B0E0(s32 *arg0, s32 *arg1) {
    s32 sp[4];
    s32 *s0 = arg1;
    s32 *s1 = arg0;
    s32 i;
    s32 *dst;
    func_001D4040(sp, D_00479E88);
    s0 = s0 + 2;
    s1[0] = sp[0];
    i = 7;
    s1[1] = (s32)&D_0047A140;
    dst = s1 + 2;
    do {
        s32 v = *s0;
        i--;
        s0++;
        *dst = v;
        dst++;
    } while (i >= 0);
    return arg0;
}
