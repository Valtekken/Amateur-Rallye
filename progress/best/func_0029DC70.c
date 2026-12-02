#include "context.h"

extern void *D_0044DCD8;
extern void *D_0047CAF8;
extern void *D_00494BE8;

void *func_0029DC70(void *arg0) {
    f32 one = 1.0f;
    volatile char _pad[0x10];
    void *v;
    void *vt;
    s32 m1;
    f32 *p18;
    (void)_pad;

    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(void **)((u8 *)arg0 + 8) = &D_0044DCD8;
    v = D_00494BE8;
    vt = &D_0047CAF8;
    *(void **)((u8 *)arg0 + 8) = vt;
    m1 = -1;
    *(void **)((u8 *)arg0 + 4) = v;
    p18 = (f32 *)((u8 *)arg0 + 0x18);

    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    *(s32 *)((u8 *)arg0 + 0x50) = 0;
    *(s32 *)((u8 *)arg0 + 0x58) = 0;
    *(s32 *)((u8 *)arg0 + 0x64) = 0;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;

    p18[0] = one;
    *(s32 *)arg0 = m1;
    p18[1] = one;
    p18[2] = one;
    *(s32 *)((u8 *)arg0 + 0x2C) = 1;
    *(f32 *)((u8 *)arg0 + 0x24) = one;
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x30) = 0;
    *(s32 *)((u8 *)arg0 + 0x34) = 0;
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(f32 *)((u8 *)arg0 + 0x3C) = one;
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    *(s32 *)((u8 *)arg0 + 0x4C) = 0;
    return arg0;
}
