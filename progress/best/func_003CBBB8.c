void func_003CBBB8(f32 *out, f32 *v, s32 flag, f32 x, f32 y, f32 z) {
    if (flag != 0) {
        f32 a = v[0];
        f32 b = v[1];
        f32 c = v[2];
        f32 p = x * a;
        f32 q = y * b;
        f32 r = z * c;
        f32 t = 1.0f - (p + q + r);

        out[0]  = p + t;
        out[1]  = x * b;
        out[2]  = x * c;
        out[3]  = x;
        out[4]  = y * a;
        out[5]  = q + t;
        out[6]  = y * c;
        out[7]  = y;
        out[8]  = z * a;
        out[9]  = z * b;
        out[10] = r + t;
        out[11] = z;
        out[12] = -a;
        out[13] = -b;
        out[14] = -c;
        out[15] = t - 1.0f;
    } else {
        f32 a = v[0];
        f32 b = v[1];
        f32 c = v[2];
        f32 p = x * a;
        f32 q = y * b;
        f32 r = z * c;
        f32 S = p + q + r;
        f32 inv = -1.0f / S;

        out[0]  = inv * (p - S);
        out[1]  = inv * (x * b);
        out[2]  = inv * (x * c);
        out[3]  = 0.0f;
        out[4]  = inv * (y * a);
        out[5]  = inv * (q - S);
        out[6]  = inv * (y * c);
        out[7]  = 0.0f;
        out[8]  = inv * (z * a);
        out[9]  = inv * (z * b);
        out[10] = inv * (r - S);
        out[11] = 0.0f;
        out[12] = inv * (-a);
        out[13] = inv * (-b);
        out[14] = inv * (-c);
        out[15] = inv * (-S);
    }
}
