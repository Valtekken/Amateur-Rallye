typedef struct S_func_003DEA80_vt S_func_003DEA80_vt;
typedef struct S_func_003DEA80 S_func_003DEA80;

struct S_func_003DEA80_vt {
    u8 pad[0x7C];
    s32 (*fn7C)(S_func_003DEA80 *, unsigned long, s32);
};

struct S_func_003DEA80 {
    u8 pad0[0x4];
    s32 f4;
    s32 f8;
    u8 padC[0x4];
    s32 f10;
    s32 f14;
    u8 pad18[0x28];
    s64 f40;
    u8 pad48[0x8];
    S_func_003DEA80_vt *f50;
};

s32 func_003DE6B8(S_func_003DEA80 *, s32, s32);

s32 func_003DEA80(S_func_003DEA80 *arg0) {
    s32 err;
    u32 f14;
    u32 f10;

    err = 0;
    f14 = arg0->f14;
    f10 = arg0->f10;
    if (f10 < f14) {
        if (func_003DE6B8(arg0, f10, f14 - f10) != 0) {
            return -1;
        }
    }
    {
        s32 diff;

        diff = arg0->f4 - arg0->f8;
        if (diff != 0) {
            s32 res;

            res = arg0->f50->fn7C(arg0, (unsigned long)(u32)diff, 1);
            if (res != -1) {
                arg0->f8 = arg0->f4;
            } else {
                err = -1;
                if ((*(s32 *)func_003F73E0() ^ 0x1D) == 0) {
                    err = 0;
                }
            }
        }
    }
    if (err != -1) {
        arg0->f40 = -1;
    }
    return err;
}
