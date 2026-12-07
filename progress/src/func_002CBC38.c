typedef struct {
    u8 pad0[0xD8];
    f32 fD8;
    u8 padDC[0xC];
    f32 fE8;
} S_002CBC38;

void func_002CBC38(S_002CBC38 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v;
    f32 e8;

    v = arg0->fD8;
    e8 = arg0->fE8;
    if (v < arg1) {
        f32 nv;
        nv = v + arg2 * e8;
        arg0->fD8 = nv;
        if (arg1 < nv) {
            arg0->fD8 = arg1;
        }
    } else {
        f32 nv;
        nv = v - arg3 * e8;
        arg0->fD8 = nv;
        if (nv < arg1) {
            arg0->fD8 = arg1;
        }
    }

    {
        f32 nv;
        f32 low;
        f32 high;

        nv = arg0->fD8;
        low = 0.0f;
        high = 1.0f;
        if (nv < low) {
            nv = low;
        } else if (high < nv) {
            nv = high;
        }
        arg0->fD8 = nv;
    }
}
