extern "C" f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));
extern s32 D_004264F8[];

void func_00205628(f32 *out, f32 (*m)[3]) {
    f32 s;
    f32 *p1 = m[1], *p2 = m[2];
    f32 trace = (m[0][0] + p1[1]) + p2[2];
    if (trace > 0.0f) {
        s = __builtin_sqrtf(trace + 1.0f);
        f32 t = 0.5f / s;
        out[0] = s * 0.5f;
        out[1] = (p2[1] - p1[2]) * t;
        out[2] = (m[0][2] - p2[0]) * t;
        out[3] = (m[1][0] - m[0][1]) * t;
        return;
    }
    s32 i = 0;
    if (m[0][0] < p1[1]) i = 1;
    f32 *pc = m[i];
    if (pc[i] < p2[2]) i = 2;
    s32 j = D_004264F8[i];
    s32 k = D_004264F8[j];
    f32 *pi = m[i], *pj = m[j], *pk = m[k];
    f32 off = pi[i] - pj[j] - pk[k];
    s = __builtin_sqrtf(off + 1.0f);
    f32 t = 0.5f / s;
    f32 *q[3];
    q[0] = &out[1]; q[1] = &out[2]; q[2] = &out[3];
    *q[i] = s * 0.5f;
    out[0] = (pk[j] - pj[k]) * t;
    *q[j] = (pj[i] + pi[j]) * t;
    *q[k] = (pk[i] + pi[k]) * t;
}
