extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);

void func_00203F80(f32 *arg0, f32 angle, f32 x, f32 y, f32 z)
{
    f32 t24 = func_003F2F50(angle);
    f32 t0 = func_003F3140(angle);
    f32 t1 = 1.0f - t24;
    f32 t22 = x * t0;
    f32 t21 = y * t0;
    f32 t20 = z * t0;
    f32 t3 = x * y * t1;
    f32 t4 = x * z * t1;
    f32 t5 = y * z * t1;

    arg0[1] = t3 + t20;
    arg0[2] = t4 - t21;
    arg0[5] = t5 + t22;
    arg0[3] = t3 - t20;
    arg0[6] = t4 + t21;
    arg0[7] = t5 - t22;
    arg0[0] = x * x * t1 + t24;
    arg0[4] = y * y * t1 + t24;
    arg0[8] = z * z * t1 + t24;
}
