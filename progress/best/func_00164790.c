extern void func_001685F0(void *, void *, s32);
extern void func_00168448(f32 *, void *);
extern void func_001683F8(f32 *, void *);
extern f32 func_00168520(void *);
extern void *func_00168378(void *);
extern f32 func_001684B8(void *);
extern s32 func_00167FD0(f32 *, void *, void *, f32 *);
extern void func_001C5A70(void *, u32, void *);
extern f32 func_003F3E80(f32);
extern void func_00169218(void *, void *);

typedef struct { s32 unk0; u32 unk4; u32 unk8; } Range;

void func_00164790(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    Range *r = arg2;
    void *sp70 = arg4;
    f32 sp0, sp4, sp8;
    f32 sp10, sp14, sp18;
    f32 sp20, sp24, sp28;
    f32 sp30, sp34, sp38;
    f32 sp40, sp44, sp48;
    f32 sp50, sp54, sp58;
    f32 sp60, sp64, sp68;
    s32 i, n;
    f32 f21, f22, f24, f25;
    f32 f20, f1;
    s32 a10, temp, bound, temp20, temp20b, diff;
    f32 tf11, tf9, tf10, tf0, tf1_2, tf2, tf0_2;
    f32 var_f0, temp_f12, inv;
    s32 t;
    void *p;

    sp0 = 0; sp4 = 0; sp8 = 0;
    sp10 = 0; sp14 = 0; sp18 = 0;
    sp20 = 0; sp24 = 0; sp28 = 0;
    sp30 = 0; sp34 = 0; sp38 = 0;
    sp40 = 0; sp44 = 0; sp48 = 0;
    sp50 = 1; sp54 = 0; sp58 = 0;
    sp60 = 0; sp64 = 0; sp68 = 0;
    i = 0; n = 0;
    f21 = 0; f22 = 0; f24 = 0; f25 = 0;
    f20 = 0; f1 = 0;

    sp70 = arg4;

    diff = r->unk4 - r->unk0;
    if (r->unk0 < r->unk4) {
        s32 v = r->unk0 + 0xC;
        do { v += 0xC; } while (v < r->unk4);
    }
    r->unk4 = (u32)r->unk0;

    func_001685F0(&sp0, arg1, diff);
    func_00168448(&sp10, arg1);
    func_001683F8(&sp20, arg1);
    f22 = func_00168520(arg1) * 0.5f;
    if (f22 < 1.0f) f22 = 1.0f;

    p = func_00168378(arg1);
    f21 = ((f32 *)((char *)p + 0x24))[0] + ((f32 *)((char *)arg1 + 0x5C))[0];
    f20 = func_001684B8(arg1);
    f1 = ((f32 *)((char *)p + 0x20))[0];

    a10 = ((s32 *)arg0)[4];
    sp30 = 0; sp34 = 0; sp38 = 0; sp40 = 0; sp44 = 0; sp48 = 0;
    i = 0; n = 0;
    temp = (a10 < (s32)f1) ? a10 : (s32)f1;
    bound = (temp <= 4) ? 4 : temp;
    f25 = (f32)bound;
    temp20 = (bound + ((u32)bound >> 31)) >> 1;
    temp20b = (temp20 < 4) ? 4 : temp20;
    f24 = (f32)temp20b;
    f21 = sp30;
    if (bound > 0) {
        do {
            sp4 = sp24;
            if (i == n) {
                t = r->unk4;
                if (t != r->unk8) {
                    if (t != 0) {
                        ((f32 *)t)[0] = sp0;
                        ((f32 *)t)[1] = sp4;
                        ((f32 *)t)[2] = sp8;
                    }
                    r->unk4 = t + 0xC;
                } else {
                    func_001C5A70(r, t, &sp0);
                }
                n += bound / 3;
            }
            func_00167FD0(&sp60, arg1, &sp0, &sp10);
            tf11 = sp60;
            tf9 = sp68;
            tf10 = sp64;
            tf0 = ((f25 - f21) / f25) * 0.6f;
            sp50 = tf11;
            sp54 = tf10;
            sp58 = tf9;
            tf1_2 = tf9 * tf0;
            tf2 = tf11 * tf0;
            tf0_2 = tf10 * tf0;
            sp18 = sp18 + tf1_2;
            sp10 = sp10 + tf2;
            sp14 = sp14 + tf0_2;
            sp68 = tf1_2;
            sp60 = tf2;
            sp64 = tf0_2;
            if (i < temp20b) {
                f32 tf0_3 = (f24 - f21) / f24;
                sp68 = tf9 * tf0_3;
                sp60 = tf11 * tf0_3;
                sp64 = tf10 * tf0_3;
                sp38 = sp38 + tf9 * tf0_3;
                sp30 = sp30 + tf11 * tf0_3;
                sp34 = sp34 + tf10 * tf0_3;
            }
            var_f0 = sp10 * sp10 + sp14 * sp14;
            temp_f12 = var_f0 + sp18 * sp18;
            if (!(temp_f12 <= 1.1920929e-7f)) {
                if (var_f0 != var_f0) {
                    var_f0 = func_003F3E80(temp_f12);
                }
                inv = 1.0f / var_f0;
                sp10 = sp10 * inv;
                sp14 = sp14 * inv;
                sp18 = sp18 * inv;
            } else {
                sp10 = 0; sp14 = 0; sp18 = 0;
            }
            i = i + 1;
            f21 = f21 + 1.0f;
            sp60 = sp10 * f22;
            sp64 = sp14 * f22;
            sp0 = sp0 + sp10 * f22;
            sp4 = sp4 + sp14 * f22;
            sp8 = sp8 + sp18 * f22;
            sp68 = sp18 * f22;
        } while (i < bound);
    }
    sp68 = sp58;

    func_00169218(arg1, arg2);

    {
        f32 vf0 = sp48 * sp48;
        f32 vf12 = sp40 * sp40 + sp44 * sp44 + vf0;
        if (!(vf12 <= 1.1920929e-7f)) {
            if (vf0 != vf0) vf0 = func_003F3E80(vf12);
            inv = 1.0f / vf0;
            sp40 = sp40 * inv;
            sp48 = sp48 * inv;
            sp44 = sp44 * inv;
        } else {
            sp40 = 0; sp44 = 0; sp48 = 0;
        }
    }
    {
        f32 vf0 = sp38 * sp38;
        f32 vf12 = sp30 * sp30 + sp34 * sp34 + vf0;
        if (!(vf12 <= 1.1920929e-7f)) {
            if (vf0 != vf0) vf0 = func_003F3E80(vf12);
            inv = 1.0f / vf0;
            sp30 = sp30 * inv;
            sp38 = sp38 * inv;
            sp34 = sp34 * inv;
        } else {
            sp30 = 0; sp34 = 0; sp38 = 0;
        }
    }

    ((f32 *)arg3)[2] = sp48;
    ((f32 *)arg3)[0] = sp40;
    ((f32 *)arg3)[1] = sp44;
    ((f32 *)sp70)[2] = sp38;
    ((f32 *)sp70)[0] = sp30;
    ((f32 *)sp70)[1] = sp34;
}
