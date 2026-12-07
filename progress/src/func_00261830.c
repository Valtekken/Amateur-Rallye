extern void func_002618C8(void *, f32 *, s32, s32);

void func_00261830(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 n1 = *arg4;
    f32 n2 = *arg5;
    f32 d1 = *arg2;
    f32 d2 = *arg3;
    f32 den = *arg1;
    f32 f2 = (n1 - d1) / den;
    f32 f0 = (n2 - d2) / den;
    s32 i1 = (s32)f2;
    s32 i0 = (s32)f0;
    i1 = i1 < 0 ? -i1 : i1;
    i0 = i0 < 0 ? -i0 : i0;
    func_002618C8(arg0, arg1, i1, i0);
    *(f32 *)((u8 *)arg0 + 0x4) = *arg2;
    *(f32 *)((u8 *)arg0 + 0x8) = *arg3;
}
