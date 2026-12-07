extern f32 func_003F33C8(f32);
extern f32 func_003F3140(f32);

void *func_00204E58(void *arg0, void *arg1) {
    f32 temp;
    f32 c;
    f32 scale;
    f32 v1;
    f32 v2;
    f32 v3;

    temp = func_003F33C8(((f32 *)arg1)[0]);
    c = func_003F3140(temp);
    scale = 1.0f;
    if (!(__builtin_fabsf(c) < 0.001f)) {
        scale = temp / c;
    }
    v1 = ((f32 *)arg1)[1];
    v2 = ((f32 *)arg1)[2];
    v3 = ((f32 *)arg1)[3];
    ((s32 *)arg0)[0] = 0;
    ((f32 *)arg0)[3] = scale * v3;
    ((f32 *)arg0)[1] = scale * v1;
    ((f32 *)arg0)[2] = scale * v2;
    return arg0;
}
