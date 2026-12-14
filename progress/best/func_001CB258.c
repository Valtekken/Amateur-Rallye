typedef struct { float f[16]; } Mat_001CB258;

void func_001CB258(Mat_001CB258 *a, Mat_001CB258 *b) {
    float f4, f1, f0, f2, inv, t3, t8, t6, t1v, t9, t7, t4v, t11, t10;
    unsigned int ui;
    float thr;
    float *t;
    Mat_001CB258 tmp;
    if (a != b) {
        f4 = a->f[0];
        f1 = a->f[1];
        f0 = a->f[2];
        f2 = f4*f4 + f1*f1 + f0*f0;
        t = b->f + 4;
        ui = 0x34000000u;
        thr = *(float*)&ui;
        if (thr < f2) {
            inv = 1.0f / f2;
            t3 = f4 * inv;
            b->f[0] = t3;
            t8 = a->f[1] * inv;
            b->f[4] = t8;
            t6 = a->f[2] * inv;
            b->f[8] = t6;
            t1v = a->f[4] * inv;
            b->f[1] = t1v;
            t9 = a->f[5] * inv;
            b->f[5] = t9;
            t7 = a->f[6] * inv;
            b->f[9] = t7;
            t4v = a->f[8] * inv;
            b->f[2] = t4v;
            t11 = a->f[9] * inv;
            b->f[6] = t11;
            t10 = a->f[10] * inv;
            b->f[10] = t10;
            b->f[12] = -(t3*a->f[12] + t8*a->f[13] + t6*a->f[14]);
            b->f[13] = -(t1v*a->f[12] + t9*a->f[13] + t7*a->f[14]);
            b->f[14] = -(t4v*a->f[12] + t11*a->f[13] + t10*a->f[14]);
            b->f[15] = 1.0f;
            b->f[11] = 0.0f;
            b->f[7] = 0.0f;
            b->f[3] = 0.0f;
        } else {
            float *u;
            float *v;
            b->f[1] = 0.0f;
            u = b->f + 8;
            b->f[0] = 1.0f;
            v = b->f + 12;
            b->f[2] = 0.0f;
            b->f[3] = 0.0f;
            b->f[4] = 0.0f;
            t[3] = 0.0f;
            t[1] = 1.0f;
            t[2] = 0.0f;
            b->f[8] = 0.0f;
            u[3] = 0.0f;
            u[1] = 0.0f;
            u[2] = 1.0f;
            b->f[12] = 0.0f;
            v[3] = 1.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
        }
    } else {
        float *s;
        float *d;
        float *s1;
        float *d1;
        float *s2;
        float *d2;
        float *s3;
        float *d3;
        func_001CB258(a, &tmp);
        s = &tmp.f[0];
        d = &a->f[0];
        s1 = &tmp.f[4];
        d1 = &a->f[4];
        s2 = &tmp.f[8];
        d2 = &a->f[8];
        s3 = &tmp.f[12];
        d3 = &a->f[12];
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        d1[0] = s1[0]; d1[1] = s1[1]; d1[2] = s1[2]; d1[3] = s1[3];
        d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
        d3[0] = s3[0]; d3[1] = s3[1]; d3[2] = s3[2]; d3[3] = s3[3];
    }
}
