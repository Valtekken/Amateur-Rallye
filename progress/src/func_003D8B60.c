extern void func_003D7E50(s32 *);
void func_003D8B60(s32 *a, s32 *b) {
    s32 f;
    a[1] = (s32)b;
    f = b[0];
    if (f & 0x800) {
        func_003D7E50(b);
        f = b[0];
    }
    if (f & 0x100) {
        a[2] = b[1] - b[2];
    } else {
        a[2] = b[1] - b[3];
    }
    a[0] = b[12];
    b[12] = (s32)a;
}
