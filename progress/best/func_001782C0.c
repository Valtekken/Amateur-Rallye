extern f32 func_003F3E80(f32);
extern void func_00269968(void *, s32, f32, f32);

void func_001782C0(void *arg0, f32 arg1) {
    register f32 fparg0 = arg1;
    register f32 s;
    void *p18;
    void *pc;
    char *base;
    f32 *v, *m0, *m1, *m2;
    f32 d0, d1, d2;
    f32 mag, t;
    s32 count;

    p18 = *(void **)((char *)arg0 + 0x18);
    count = 1;
    if (*(s32 *)((char *)p18 + 0x84) == 0) {
        count = 1;
        pc = *(void **)((char *)arg0 + 0xC);
        if (*(s32 *)((char *)pc + 0x14) == 0) {
            base = *(char **)((char *)pc + 4);
            v = (f32 *)(base + 0x11C);
            m0 = (f32 *)(base + 0xF8);
            m1 = (f32 *)(base + 0xEC);
            m2 = (f32 *)(base + 0xE0);
            d0 = v[0] * m0[0] + v[1] * m0[1] + v[2] * m0[2];
            d1 = v[0] * m1[0] + v[1] * m1[1] + v[2] * m1[2];
            d2 = v[0] * m2[0] + v[1] * m2[1] + v[2] * m2[2];
            mag = d0 * d0 + d1 * d1 + d2 * d2;
            s = __builtin_sqrtf(mag);
            t = (1.0f - s / 10.0f) * 4.0f;
            count = (s32)t;
            if (count > 0) {
                s32 c2 = 4;
                if (4 < count) {
                } else {
                    c2 = count;
                }
                t = (f32)c2;
            } else {
                t = 1.0f;
            }
            count = (s32)t;
        }
    }
    fparg0 = fparg0 / (f32)count;
    if (count > 0) {
        s32 i = count;
        do {
            func_00269968(*(void **)((char *)arg0 + 0x2C), 1, 0.0f, fparg0);
            i--;
        } while (i != 0);
    }
}
