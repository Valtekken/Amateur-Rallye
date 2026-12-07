extern void func_00152720(void *, s32 *, s32 *);
extern void func_001C64B0(void *, f32 *, f32 *);

void func_002087F8(void *arg0, s32 arg1, f32 arg2) {
    u8 *p = (u8 *)arg0;
    u8 *q = p + 0xC;
    s32 *cur = *(s32 **)(q + 4);
    if (cur != *(s32 **)(q + 8)) {
        if (cur != 0) *cur = arg1;
        *(s32 **)(q + 4) = *(s32 **)(q + 4) + 1;
    } else {
        func_00152720(q, cur, &arg1);
    }
    {
        f32 *fcur = *(f32 **)(p + 4);
        if (fcur != *(f32 **)(p + 8)) {
            if (fcur != 0) *fcur = arg2;
            *(f32 **)(p + 4) = *(f32 **)(p + 4) + 1;
        } else {
            func_001C64B0(p, fcur, &arg2);
        }
    }
}
