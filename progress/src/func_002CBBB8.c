typedef struct {
    u8 pad0[0xE0];
    f32 fE0;
    u8 padE4[0x4];
    f32 fE8;
} S_002CBBB8;

void func_002CBBB8(S_002CBBB8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v;
    f32 e8;

    v = arg0->fE0;
    e8 = arg0->fE8;
    if (v < arg1) {
        f32 nv;
        nv = v + arg2 * e8;
        arg0->fE0 = nv;
        if (arg1 < nv) {
            arg0->fE0 = arg1;
        }
    } else {
        f32 nv;
        nv = v - arg3 * e8;
        arg0->fE0 = nv;
        if (nv < arg1) {
            arg0->fE0 = arg1;
        }
    }

    {
        f32 nv;
        f32 low;
        f32 high;

        nv = arg0->fE0;
        low = 0.0f;
        high = 1.0f;
        if (nv < low) {
            nv = low;
        } else if (high < nv) {
            nv = high;
        }
        arg0->fE0 = nv;
    }
}
