f32 func_003F6078(f32 x, f32 y) {
    union { f32 f; s32 i; } u;
    f32 a, hz, z, r, qx;
    s32 ix, k;
    u.f = x;
    ix = u.i;
    ix &= 0x7FFFFFFF;
    if (ix <= 0x31FFFFFF && (s32)x == 0)
        return 1.0f;
    z = x * x;
    r = z * (0.041666668f + z * (-0.0013888889f + z * (2.4801588e-5f + z * (-2.7557314e-7f + z * (2.0875723e-9f + z * -1.1359648e-11f)))));
    if (ix <= 0x3E999999)
        return 1.0f - (0.5f * z - (z * r - x * y));
    if (ix > 0x3F480000)
        k = 0x3E900000;
    else
        k = ix - 0x01000000;
    qx = *(f32 *)&k;
    hz = 0.5f * z - qx;
    a = 1.0f - qx;
    return a - (hz - (z * r - x * y));
}
