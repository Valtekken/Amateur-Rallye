typedef union { f32 f[16]; s32 i[16]; } M;
extern void func_001CB258(M *, M *);

void func_00344FA0(M *arg0, M *arg1) {
    M sp;
    M *p2, *p3, *p4;
    f32 a, b, c, len2, inv, x, y, z;

    if (arg0 != arg1) {
        a = arg0->f[0]; b = arg0->f[1]; c = arg0->f[2];
        len2 = a * a + b * b + c * c;
        p2 = (M *)((u8 *)arg1 + 0x10);
        if (len2 > 1.1920929e-7f) {
            inv = 1.0f / len2;
            x = a * inv; arg1->f[0] = x;
            y = b * inv; arg1->f[4] = y;
            z = c * inv; arg1->f[8] = z;
            {
                f32 x2 = arg0->f[4] * inv; arg1->f[1] = x2;
                f32 y2 = arg0->f[5] * inv; arg1->f[5] = y2;
                f32 z2 = arg0->f[6] * inv; arg1->f[9] = z2;
                f32 x3 = arg0->f[8] * inv; arg1->f[2] = x3;
                f32 y3 = arg0->f[9] * inv; arg1->f[6] = y3;
                f32 z3 = arg0->f[10] * inv; arg1->f[10] = z3;
                arg1->f[12] = -(x * arg0->f[12] + y * arg0->f[13] + z * arg0->f[14]);
                arg1->f[13] = -(x2 * arg0->f[12] + y2 * arg0->f[13] + z2 * arg0->f[14]);
                arg1->f[15] = 1.0f;
                arg1->i[3] = 0; arg1->i[7] = 0; arg1->i[11] = 0;
                arg1->f[14] = -(x3 * arg0->f[12] + y3 * arg0->f[13] + z3 * arg0->f[14]);
            }
            return;
        }
        arg1->f[1] = 0.0f;
        p3 = (M *)((u8 *)arg1 + 0x20);
        arg1->f[0] = 1.0f;
        p4 = (M *)((u8 *)arg1 + 0x30);
        arg1->f[2] = 0.0f;
        arg1->i[3] = 0;
        arg1->f[4] = 0.0f;
        p2->i[3] = 0; p2->f[1] = 1.0f; p2->i[2] = 0;
        arg1->f[8] = 0.0f;
        p3->i[3] = 0; p3->i[1] = 0; p3->f[2] = 1.0f;
        arg1->f[12] = 0.0f;
        p4->f[3] = 1.0f; p4->i[1] = 0; p4->i[2] = 0;
        return;
    }
    func_001CB258(arg0, &sp);
    p2 = (M *)((u8 *)arg0 + 0x10);
    p3 = (M *)((u8 *)arg0 + 0x20);
    p4 = (M *)((u8 *)arg0 + 0x30);
    arg0->f[0] = sp.f[0]; arg0->f[1] = sp.f[1]; arg0->f[2] = sp.f[2]; arg0->f[3] = sp.f[3];
    arg0->f[4] = sp.f[4];
    p2->f[1] = sp.f[5]; p2->f[2] = sp.f[6]; p2->f[3] = sp.f[7];
    arg0->f[8] = sp.f[8];
    p3->f[1] = sp.f[9]; p3->f[2] = sp.f[10]; p3->f[3] = sp.f[11];
    arg0->f[12] = sp.f[12];
    p4->f[1] = sp.f[13]; p4->f[2] = sp.f[14]; p4->f[3] = sp.f[15];
}
