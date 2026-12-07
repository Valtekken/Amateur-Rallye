extern u32 D_00436208[];
extern void *func_003CD828(void *);
extern s32 func_003FA9B8(char *);
extern s32 func_003CD948(void *, u32, u32, char *, s32);

void **func_003D0A18(void **a, char *b) {
    void *p;
    if (D_00436208[3]) p = func_003CD828(D_00436208);
    else { p = (char *)D_00436208 + 16; ++D_00436208[2]; }
    *a = p;
    func_003CD948(a, 0, ~0u, b, func_003FA9B8(b));
    return a;
}
