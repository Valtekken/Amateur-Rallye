typedef struct S_func_00260708 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 f0C;
} S_func_00260708;

extern void func_00261128(S_func_00260708 *, S_func_00260708 *, s32 *, s32 *);

void func_002611B0(S_func_00260708 *arg0, S_func_00260708 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0 = 0;
    s32 sp4 = 0;
    f32 cvt0, cvt4;
    f32 h0, m0, m4;

    func_00261128(arg0, arg1, &sp0, &sp4);

    cvt0 = (f32)sp0;
    h0 = arg0->f0C * 0.5f;
    m0 = arg0->f0C * cvt0;
    if (h0 < (arg1->f0 - (arg0->f4 + m0))) {
        sp0 += 1;
    }
    *arg2 = sp0;

    cvt4 = (f32)sp4;
    m4 = cvt4 * arg0->f0C;
    if ((arg0->f0C * 0.5f) < (arg1->f8 - (arg0->f8 + m4))) {
        sp4 += 1;
    }
    *arg3 = sp4;
}
