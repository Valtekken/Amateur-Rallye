extern s32 func_00243260(s32, s32, s32, void *, void *, void *);
extern s32 func_00244058(s32, void *);
extern void func_002C6528(void *, u32, s32, void *);
extern void **func_002DDA20(void);
extern void *func_00303038(void *, void *);
extern f32 func_003F3E80(s32, f32);

void func_002E3D60(s32 arg0, u8 *arg1, u8 *arg2) {
    f32 c[3];
    f32 out[7];
    u8 *p1, *p2, *p4, *pe, *v;
    s32 n, cnt, off, t20, i;
    u32 a, b, cap, newp;
    f32 f0, f1, f2, f3, f4, f5, f12, d;

    if (arg2 == NULL) return;
    p2 = *(u8 **)(arg2 + 0x50);
    if (*(s32 *)(p2 + 0xC) == 0) return;
    v = NULL;
    p1 = *func_002DDA20();
    p4 = p2 + 0xC;
    n = *(s32 *)(p2 + 0xC);
    if (n != 0) {
        cap = (u32)(((s32)*(u32 *)(p4 + 4) - (s32)*(u32 *)(p1 + 0x14)) >> 3);
        if (n >= (s32)cap) {
            c[0] = 0.0f; c[1] = 0.0f;
            a = (u32)((n + 0x20) & ~0x1F);
            b = *(u32 *)(p4 + 4);
            if (a >= cap) {
                func_002C6528(p4, b, a - cap, c);
            } else {
                newp = a * 8 + *(u32 *)(p1 + 0x14);
                if (newp < b) {
                    do { newp += 8; } while (newp < b);
                }
                *(u32 *)(p4 + 4) = b - (b - newp);
            }
        }
        pe = *(u8 **)(p1 + 0x14) + n * 8;
        if (*(s32 *)(pe + 4) != *(s32 *)(p1 + 0x20)) {
            *(u8 **)pe = func_00303038(p1, p4);
            *(s32 *)(pe + 4) = *(s32 *)(p1 + 0x20);
        }
        v = *(u8 **)pe;
    }
    if (v != NULL) {
        if (*(s32 *)(v + 0x30) != 0) {
            cnt = (s32)(*(u32 *)(arg1 + 4) - *(u32 *)arg1) * 0xB6DB6DB7u >> 3;
            c[0] = 0.0f; c[1] = 0.0f; c[2] = 0.0f;
            f12 = c[0];
            if (cnt > 0) {
                u8 *q = arg1 + 0xC;
                i = cnt;
                do {
                    i -= 1;
                    f1 = c[0] + *(f32 *)(q - 0xC);
                    f2 = c[1] + *(f32 *)(q - 0x8);
                    f3 = c[2] + *(f32 *)(q - 0x4);
                    c[0] = f1; c[1] = f2; c[2] = f3;
                    f1 += *(f32 *)(q + 0); c[0] = f1;
                    f2 += *(f32 *)(q + 4); c[1] = f2;
                    f0 = *(f32 *)(q + 8); q += 0x38; c[2] = f3 + f0;
                } while (i != 0);
            }
            f0 = 2.0f * (f32)cnt;
            f4 = 1.0f / f0;
            c[2] *= f4; c[0] *= f4; c[1] *= f4;
            if (cnt > 0) {
                u8 *q = arg1;
                i = cnt;
                do {
                    f1 = *(f32*)q - c[0];
                    f2 = *(f32*)(q+4) - c[1];
                    f5 = *(f32*)(q+8) - c[2];
                    d = f1*f1 + f2*f2 + f5*f5;
                    if (f12 < d) f12 = d;
                    f1 = *(f32*)(q+0xC) - c[0];
                    f2 = *(f32*)(q+0x10) - c[1];
                    f5 = *(f32*)(q+0x14) - c[2];
                    d = f1*f1 + f2*f2 + f5*f5;
                    if (f12 < d) f12 = d;
                    i--; q += 0x38;
                } while (i != 0);
            }
            if (d != d) d = func_003F3E80(*(s32 *)(v + 0x30), f12);
            t20 = func_00244058(*(s32 *)(v + 0x30), c);
            if (cnt > 0) {
                off = 0; i = cnt;
                do {
                    u8 *base = arg1 + off;
                    if (func_00243260(*(s32 *)(v+0x30), t20, 1, base, base+0xC, out) != 0) {
                        *(s32*)(base+0x34) = 1;
                        *(f32*)(base+0x18) = out[0];
                        *(f32*)(base+0x1C) = out[1];
                        *(f32*)(base+0x20) = out[2];
                        *(f32*)(base+0x24) = out[3];
                        *(f32*)(base+0x28) = out[4];
                        *(f32*)(base+0x2C) = out[5];
                        *(s32*)(base+0x30) = *(s32*)&out[6];
                    } else {
                        *(s32*)(base+0x34) = 0;
                        out[0] = 0.0f; out[1] = 0.0f; out[2] = 0.0f;
                        out[3] = 0.0f; out[4] = 0.0f; out[5] = 0.0f;
                        *(f32*)(base+0x18) = 0.0f;
                        *(f32*)(base+0x1C) = out[1];
                        *(f32*)(base+0x20) = out[2];
                        *(f32*)(base+0x24) = out[3];
                        *(f32*)(base+0x28) = out[4];
                        *(f32*)(base+0x2C) = out[5];
                        *(s32*)(base+0x30) = -1;
                    }
                    i--; off += 0x38;
                } while (i != 0);
            }
        }
    }
}
