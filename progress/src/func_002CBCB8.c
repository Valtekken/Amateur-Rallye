typedef struct {
    u8 pad0[0x50];
    f32 f50;
    u8 pad54[0x30];
    s32 f84;
    u8 pad88[0x54];
    f32 fdc;
    u8 pade0[0x8];
    f32 fe8;
} S_002CBCB8;

void func_002CBCB8(S_002CBCB8 *arg0) {
    f32 low;
    f32 high;
    f32 v;

    if (arg0->f84 != 0) {
        arg0->fdc = arg0->fdc + arg0->f50 * arg0->fe8;
    } else {
        arg0->fdc = arg0->fdc - arg0->f50 * arg0->fe8;
    }

    v = arg0->fdc;
    low = 0.0f;
    high = 1.0f;
    if (v < low) {
        v = low;
    } else if (high < v) {
        v = high;
    }
    arg0->fdc = v;
}
