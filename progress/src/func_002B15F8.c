#include "context.h"

extern void func_003F95A0(void *);
extern s32 D_00427D7C;
extern s32 D_00427D84;
extern char D_10000[];
extern char D_4D9978[];

void func_002B15F8(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 buf[12];
    func_003F95A0(buf);
    *arg0 = D_00427D84;
    {
        char *v = D_10000;
        if ((u32)(v - 1) > 0x7fffffu) {
            v = (char *)0x100000;
        }
        s32 t = 0x2000000 - (s32)D_4D9978;
        t -= (s32)v;
        *arg1 = t - 0x400;
    }
    *arg2 = D_00427D7C;
}
