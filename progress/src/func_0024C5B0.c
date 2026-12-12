typedef struct { u8 pad[0x18]; s32 a; s32 b; } S;
s32 func_0024C5B0(S *arg0, s32 arg1, s32 arg2) {
    s32 a = arg0->a;
    if (a == arg1) {
        if (arg0->b == arg2) return 1;
    } else if (a == arg2) {
        if (arg0->b == arg1) return 1;
    }
    return 0;
}
