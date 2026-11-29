extern s32 *func_001A12E0(void);
extern f32 D_00425D88;
extern f32 D_00479C9C;

void func_00198538(register void *arg0) {
    register void *p0 = arg0;

    if (*(s32 *)((char *) *(void **) ((char *) *(void **) ((char *) p0 + 0x18) + 0x0C) + 0x14) != 0) {
        f32 f = __builtin_fabsf(*(f32 *) ((char *) p0 + 0x28));
        if (D_00425D88 < f) {
            *(f32 *) ((char *) p0 + 0x18) = *(f32 *) ((char *) p0 + 0x18) + (f / D_00425D88) * *(f32 *) ((char *) p0 + 0x8);
            return;
        }
    }

    if (*(f32 *) ((char *) p0 + 0xEC) > 0.0f) {
        register s32 id = *(s32 *) ((char *) p0 + 0xE8);
        s32 *r;

        r = func_001A12E0();
        if (id == r[0]) goto match;
        r = func_001A12E0();
        if (id == r[1]) goto match;
        r = func_001A12E0();
        if (id != r[2]) goto skip;

    match: {
            void *p18 = *(void **) ((char *) p0 + 0x18);
            void *p3 = *(void **) ((char *) p18 + 0x0C);
            void *p_sub = *(void **) ((char *) p3 + 0x04);

            f32 f4 = *(f32 *) ((char *) p0 + 0x128) * *(f32 *) ((char *) p0 + 0x44);
            f32 dot_F8 = *(f32 *) ((char *) p_sub + 0x11C) * *(f32 *) ((char *) p_sub + 0xF8)
                       + *(f32 *) ((char *) p_sub + 0x120) * *(f32 *) ((char *) p_sub + 0xFC)
                       + *(f32 *) ((char *) p_sub + 0x124) * *(f32 *) ((char *) p_sub + 0x100);
            f4 -= dot_F8;

            f32 f11 = *(f32 *) ((char *) p0 + 0x28) + *(f32 *) ((char *) p0 + 0x2C);
            f32 f12 = D_00479C9C * f11;

            f32 f4_abs = __builtin_fabsf(f4);
            f32 dot_EC = *(f32 *) ((char *) p_sub + 0x11C) * *(f32 *) ((char *) p_sub + 0xEC)
                       + *(f32 *) ((char *) p_sub + 0x120) * *(f32 *) ((char *) p_sub + 0xF0)
                       + *(f32 *) ((char *) p_sub + 0x124) * *(f32 *) ((char *) p_sub + 0xF4);
            f32 f2_abs = __builtin_fabsf(dot_EC);

            f32 f0 = *(f32 *) ((char *) p0 + 0xFC) / f12;
            f0 = f0 * (f4_abs + f2_abs);
            f0 = f0 - *(f32 *) ((char *) p0 + 0x20);
            if (f0 < 0.0f) f0 = 0.0f;
            *(f32 *) ((char *) p0 + 0x34) = *(f32 *) ((char *) p0 + 0x34) + f0;
        }
    }
skip:
    if (*(f32 *) ((char *) p0 + 0xEC) > 0.0f) {
        f32 f1 = *(f32 *) ((char *) p0 + 0xF0) - *(f32 *) ((char *) p0 + 0x04);
        if (f1 < 0.0f) f1 = 0.0f;
        *(f32 *) ((char *) p0 + 0x18) = *(f32 *) ((char *) p0 + 0x18) + f1;
    }
}
