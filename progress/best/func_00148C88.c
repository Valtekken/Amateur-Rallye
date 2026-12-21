typedef struct {
    char pad[0x4C];
    void *field_4C;
} Arg1;

typedef struct { unsigned char b[8]; } __attribute__((packed)) U64B;

extern void func_002060F8(void);
extern void func_00205CE0(void *, s32);
extern void func_0029B4C8(void *, void *, void *, f32);
extern f32 func_001E3610(s32, void *);
extern s32 func_00262838(void);
extern void func_002624A0(s32, void *, f32, f32);
extern u8 D_0040E790[];
extern u8 D_0040E810[];

void func_00148C88(void *arg0, Arg1 *arg1, s32 arg2) {
    f32 f22;
    f32 f21;
    f32 f20;
    void *ptr;
    f32 sp0[4];
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30[4];
    s32 state;
    s32 c0;
    s32 c8;

    if (*(s32 *)((u8 *)arg0 + 0xD0) != 0) {
        *(f32 *)((u8 *)arg0 + 0xCC) = *(f32 *)((u8 *)arg0 + 0xCC) * 1.03f;
    }

    c0 = *(s32 *)((u8 *)arg0 + 0xC0);
    f21 = 0.5f;
    f22 = 1.0f;
    if (c0 >= 2) {
        f22 = 0.7f;
    }

    state = *(s32 *)((u8 *)arg0 + 0xC4);
    if ((u32)state < 6) {
        switch (state) {
        case 0:
        {
            f32 *p94;
            f32 *pAC;
            f32 *dst50;
            f32 *dst10;
            s32 *cnt;
            void *p;

            ptr = arg1->field_4C;
            f20 = 1.0f;
            func_002060F8();
            p94 = (f32 *)((u8 *)arg0 + 0x94);
            p = arg1->field_4C;
            pAC = (f32 *)((u8 *)arg0 + 0xAC);
            dst50 = (f32 *)((u8 *)p + 0x50);
            dst10 = (f32 *)((u8 *)p + 0x10);

            dst50[0] = p94[0];
            dst50[1] = p94[1];
            dst50[3] = f20;
            dst50[2] = p94[2];

            dst10[0] = pAC[0];
            dst10[1] = pAC[1];
            dst10[2] = pAC[2];
            dst10[3] = pAC[3];

            cnt = (s32 *)((u8 *)p + 0x88);
            *cnt = *cnt + 1;

            func_00205CE0(p, *(s32 *)((u8 *)arg0 + 0xBC));

            if (*(s32 *)((u8 *)arg0 + 0xC0) < 2) {
                dst50 = (f32 *)((u8 *)p + 0x50);
                dst50[0] = p94[0];
                dst50[1] = p94[1];
                dst50[3] = f20;
                dst50[2] = p94[2];
            } else {
                f32 *pA0 = (f32 *)((u8 *)arg0 + 0xA0);
                dst50 = (f32 *)((u8 *)p + 0x50);
                sp0[2] = p94[2] + pA0[2];
                sp0[1] = p94[1] + pA0[1];
                sp0[0] = p94[0] + pA0[0];
                dst50[0] = sp0[0];
                dst50[1] = sp0[1];
                dst50[3] = f20;
                dst50[2] = sp0[2];
            }
            *(s32 *)((u8 *)arg0 + 0xC4) = 1;
            break;
        }
        case 1:
        {
            ptr = arg1->field_4C;
            *(U64B *)((u8 *)sp10 + 0) = *(U64B *)((u8 *)ptr + 0x10);
            *(U64B *)((u8 *)sp10 + 8) = *(U64B *)((u8 *)ptr + 0x18);
            sp10[3] = f21;
            {
                f32 *dst = (f32 *)((u8 *)ptr + 0x10);
                dst[0] = sp10[0];
                dst[1] = sp10[1];
                dst[2] = sp10[2];
                dst[3] = sp10[3];
            }
            {
                s32 *cnt = (s32 *)((u8 *)ptr + 0x88);
                *cnt = *cnt + 1;
            }
            func_0029B4C8((void *)((u8 *)arg0 + 0x1C), arg1, ptr, f22 + sp10[3]);
            *(s32 *)((u8 *)arg0 + 0xC4) = 2;
            break;
        }
        case 2:
        {
            f32 f0v;
            f32 f6;
            f32 res;
            ptr = arg1->field_4C;
            f20 = 1.0f;
            *(U64B *)((u8 *)sp0 + 0) = *(U64B *)((u8 *)ptr + 0x10);
            *(U64B *)((u8 *)sp0 + 8) = *(U64B *)((u8 *)ptr + 0x18);

            f0v = f20 - sp0[3];
            if (f0v < 0.001f) {
                *(s32 *)((u8 *)arg0 + 0xC4) = 3;
                break;
            }

            res = ((f32 (*)(f32, f32, f32))func_0015ACE0)(sp0[3] + *(f32 *)((u8 *)arg0 + 0xCC), 0.0f, 1.0f);
            sp0[3] = res;

            f6 = f20 - f21;
            if (*(s32 *)((u8 *)arg0 + 0xC0) == 1) {
                f32 *pA0 = (f32 *)((u8 *)arg0 + 0xA0);
                f32 *p94 = (f32 *)((u8 *)arg0 + 0x94);
                f32 t = (res - f21) / f6;
                f32 *dst50;
                sp30[0] = pA0[0] * t;
                sp30[2] = pA0[2] * t;
                sp30[1] = pA0[1] * t;
                sp20[0] = p94[0] + sp30[0];
                sp20[2] = p94[2] + sp30[2];
                sp20[1] = p94[1] + sp30[1];
                dst50 = (f32 *)((u8 *)ptr + 0x50);
                dst50[0] = sp20[0];
                dst50[1] = sp20[1];
                dst50[3] = f20;
                dst50[2] = sp20[2];
            }

            func_0029B4C8((void *)((u8 *)arg0 + 0x1C), arg1, ptr, (f22 + f21) - (res - f6));

            {
                f32 *dst10 = (f32 *)((u8 *)ptr + 0x10);
                dst10[0] = sp0[0];
                dst10[1] = sp0[1];
                dst10[2] = sp0[2];
                dst10[3] = sp0[3];
            }
            {
                s32 *cnt = (s32 *)((u8 *)ptr + 0x88);
                *cnt = *cnt + 1;
            }
            break;
        }
        case 3:
            if (*(s32 *)((u8 *)arg0 + 0xD0) == 0) {
                s32 tmp;
                f32 val;
                s32 tmp2v;
                tmp = func_001E4280();
                val = func_001E3610(tmp, D_0040E790);
                tmp2v = func_00262838();
                func_002624A0(tmp2v, D_0040E810, val * 0.6f, 0.0f);
            }
            *(s32 *)((u8 *)arg0 + 0xC4) = 4;
            break;
        case 4:
        {
            c8 = *(s32 *)((u8 *)arg0 + 0xC8);
            if (c8 < 0x10) {
                if (*(s32 *)((u8 *)arg0 + 0xD0) == 0) {
                    *(s32 *)((u8 *)arg0 + 0xC8) = c8 + 1;
                } else {
                    if (arg2 == -1) {
                        *(s32 *)((u8 *)arg0 + 0xC8) = 0;
                        *(s32 *)((u8 *)arg0 + 0xC4) = 5;
                    }
                }
            } else {
                if (arg2 == -1) {
                    *(s32 *)((u8 *)arg0 + 0xC8) = 0;
                    *(s32 *)((u8 *)arg0 + 0xC4) = 5;
                }
            }
            break;
        }
        case 5:
            ptr = arg1->field_4C;
            *(U64B *)((u8 *)sp0 + 0) = *(U64B *)((u8 *)ptr + 0x10);
            *(U64B *)((u8 *)sp0 + 8) = *(U64B *)((u8 *)ptr + 0x18);
            if (sp0[3] > 0.0001f) {
                ((f32 (*)(f32, f32, f32))func_0015ACE0)(sp0[3] - *(f32 *)((u8 *)arg0 + 0xCC), 0.0f, 1.0f);
                {
                    f32 *dst10 = (f32 *)((u8 *)ptr + 0x10);
                    dst10[0] = sp0[0];
                    dst10[1] = sp0[1];
                    dst10[2] = sp0[2];
                    dst10[3] = sp0[3];
                }
                {
                    s32 *cnt = (s32 *)((u8 *)ptr + 0x88);
                    *cnt = *cnt + 1;
                }
            } else {
                func_002060F8();
                *(s32 *)((u8 *)arg0 + 0xC4) = 6;
                *(s32 *)((u8 *)arg0 + 0xBC) = -1;
            }
            break;
        }
    }
}
