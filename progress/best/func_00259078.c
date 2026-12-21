#include "context.h"
void func_00259078(void *arg0, void *arg1, void *arg2) {
    s32 count = *(s32 *)((u8 *)arg0 + 8);
    if (count > 0) {
        u32 off = 0;
        s32 i = 0;
        do {
            f32 *base = *(f32 **)((u8 *)arg0 + 0x10);
            f32 *p = (f32 *)((u8 *)base + off);
            f32 x = p[0];
            f32 y = p[1];
            f32 z = p[2];
            f32 *m = (f32 *)arg1;
            f32 *t = (f32 *)arg2;
            f32 rx = m[0]*x + m[1]*y + m[2]*z;
            f32 ry = m[3]*x + m[4]*y + m[5]*z;
            f32 rz = m[6]*x + m[7]*y + m[8]*z;
            f32 fx = rx + t[0];
            f32 fy = ry + t[1];
            f32 fz = rz + t[2];
            f32 spill[6];
            spill[3] = rx; spill[4] = ry; spill[5] = rz;
            spill[0] = fx; spill[1] = fy; spill[2] = fz;
            p[0] = fx;
            p[1] = spill[1];
            p[2] = spill[2];
            off += 0xC;
            i++;
        } while (i < *(s32 *)((u8 *)arg0 + 8));
    }
}
