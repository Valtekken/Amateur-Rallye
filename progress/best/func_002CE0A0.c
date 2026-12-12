extern void *func_002CD2B8(void);
extern s32 func_002CD360(void *, s32);
extern void *func_002D04D0(void);
extern void func_0030C868(s32, s32, s32, s32, s32, s32, s32);

typedef struct {
    u8 pad[0x14];
    f32 f14;
} P;

typedef struct {
    s32 a;
    f32 b;
    f32 c;
    f32 d;
} Entry;

extern Entry D_00429868[];

s32 func_002CE0A0(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 var_19;
    s32 temp;
    s32 a;
    s32 b;
    f32 f20;
    P *p;

    var_19 = 0;
    temp = func_002CD360(func_002CD2B8(), arg0);
    if (temp >= 0) {
        if (arg1 < 2) {
            return 0;
        }

        var_19 = (arg2 << 12) / 48000;
        p = func_002D04D0();

        f20 = 12287.0f;
        f20 = (arg3 * f20) * 0.9f;
        a = (s32)(f20 * p->f14);

        p = func_002D04D0();
        b = (s32)(f20 * p->f14);

        if (a < 0) {
            a = 0;
        } else if (a >= 0x3000) {
            a = 0x2FFF;
        }

        if (b < 0) {
            b = 0;
        } else if (b >= 0x3000) {
            b = 0x2FFF;
        }

        func_0030C868(temp, arg1, a, b, var_19, 0x1F, 0x4F);
        var_19 = 1;

        D_00429868[arg1].a = temp;
        D_00429868[arg1].d = (f32)arg2;
        D_00429868[arg1].b = arg3;
        D_00429868[arg1].c = arg3;
    }

    return var_19;
}
