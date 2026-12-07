extern u32 D_00436208[];
extern void *func_003CD828(void *);
extern s32 func_003CDDB0(void **, s32, u32, s32, s8);

void **func_003D0920(void **a, s32 b, s8 c) {
    void *p;
    u32 m;
    if (D_00436208[3]) p = func_003CD828(D_00436208);
    else { p = (char *)D_00436208 + 16; ++D_00436208[2]; }
    *a = p;
    m = 0xFFFFFFFF;
    func_003CDDB0(a, 0, m, b, c);
    return a;
}
