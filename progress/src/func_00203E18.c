extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);

void func_00203E18(void *arg0, f32 arg1) {
    f32 c = func_003F2F50(arg1);
    f32 s = func_003F3140(arg1);
    f32 ns = -s;
    ((f32 *)arg0)[8] = c;
    ((f32 *)arg0)[4] = c;
    ((f32 *)arg0)[0] = 1.0f;
    ((s32 *)arg0)[1] = 0;
    ((f32 *)arg0)[7] = ns;
    ((s32 *)arg0)[2] = 0;
    ((s32 *)arg0)[3] = 0;
    ((f32 *)arg0)[5] = s;
    ((s32 *)arg0)[6] = 0;
}
