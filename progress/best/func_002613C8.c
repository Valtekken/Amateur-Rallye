extern f32 func_0027DF40(void);
extern void func_0015ACE0(f32, f32, f32);
extern f32 func_003F33C8(f32);
extern s32 func_001C6710(s32, s32, s32, s8 *);
typedef struct { f32 x, y, z; } V;
typedef struct { s32 ptr; f32 f10; } A;
void func_002613C8(A *arg0, s32 arg1, s32 arg2, V *v) {
    f32 one = 1.0f;
    volatile f32 a[4], b[4];
    f32 p, q, c, r;
    b[0] = 0; b[1] = 0;
    a[0] = v->z; a[2] = -v->x; a[1] = 0;
    b[2] = one;
    p = v->x * b[0] + v->y * b[1] + v->z * b[2];
    b[0] = 0; b[1] = 0; b[2] = one;
    q = a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
    if (p >= 0.0f) {
        if (q >= 0.0f) {
            r = func_0027DF40();
            func_0015ACE0(fabsf(p), 0.0f, one);
            c = func_003F33C8(r);
            p *= 0.0f;
            q = p + c;
        } else {
            r = func_0027DF40();
            func_0015ACE0(fabsf(p), 0.0f, one);
            c = func_003F33C8(r);
            p *= 2.0f;
            q = p - c;
        }
    } else {
        if (q >= 0.0f) {
            r = func_0027DF40();
            func_0015ACE0(fabsf(p), 0.0f, one);
            c = func_003F33C8(r);
            p += p;
            q = p - c;
        } else {
            r = func_0027DF40();
            func_0015ACE0(fabsf(p), 0.0f, one);
            c = func_003F33C8(r);
            p += p;
            q = p + c;
        }
    }
    s8 out = (s8)(arg0->f10 * q);
    func_001C6710(arg0->ptr, arg1, arg2, &out);
}
