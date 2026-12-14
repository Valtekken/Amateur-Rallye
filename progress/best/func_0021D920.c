typedef struct S_func_0021D920_arg0 {
    u8 unk_00[0x4];
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
} S_func_0021D920_arg0;

typedef struct S_func_0021D920_arg1 {
    u8 unk_00[0x40];
    f32 unk_40;
    f32 unk_44;
    f32 unk_48;
} S_func_0021D920_arg1;

f32 func_003F3E80(f32);

s32 func_0021D920(S_func_0021D920_arg0 *arg0, S_func_0021D920_arg1 *arg1, S_func_0021D920_arg1 *arg2) {
    f32 n1[3], n2[3];
    f32 dx, dy, dz, dzz, len2, r;
    f32 dx2, dy2, dz2, dzz2, len22, r2;

    dx = arg1->unk_40 - arg0->unk_04;
    dy = arg1->unk_44 - arg0->unk_08;
    dz = arg1->unk_48 - arg0->unk_0C;
    n1[0] = dx;
    n1[1] = dy;
    n1[2] = dz;
    dzz = dz * dz;
    len2 = dx * dx + dy * dy + dzz;
    if (len2 <= 1.1920929e-7f) {
        n1[0] = 0.0f;
        n1[1] = 0.0f;
        n1[2] = 0.0f;
    } else {
        if (dzz != dzz) {
            dzz = func_003F3E80(len2);
        }
        r = 1.0f / dzz;
        n1[0] = n1[0] * r;
        n1[2] = n1[2] * r;
        n1[1] = n1[1] * r;
    }
    dx2 = arg2->unk_40 - arg0->unk_04;
    dy2 = arg2->unk_44 - arg0->unk_08;
    dz2 = arg2->unk_48 - arg0->unk_0C;
    n2[0] = dx2;
    n2[1] = dy2;
    n2[2] = dz2;
    dzz2 = dz2 * dz2;
    len22 = dx2 * dx2 + dy2 * dy2 + dzz2;
    if (len22 <= 1.1920929e-7f) {
        n2[0] = 0.0f;
        n2[1] = 0.0f;
        n2[2] = 0.0f;
    } else {
        if (dzz2 != dzz2) {
            dzz2 = func_003F3E80(len22);
        }
        r2 = 1.0f / dzz2;
        n2[0] = n2[0] * r2;
        n2[2] = n2[2] * r2;
        n2[1] = n2[1] * r2;
    }
    {
        f32 d1 = n1[0] * arg0->unk_10 + n1[1] * arg0->unk_14 + n1[2] * arg0->unk_18;
        f32 d2 = n2[0] * arg0->unk_10 + n2[1] * arg0->unk_14 + n2[2] * arg0->unk_18;
        return (d2 < d1) ? 1 : 0;
    }
}
