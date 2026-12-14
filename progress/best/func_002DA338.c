typedef struct { s32 tag; f32 f0, f1, f2, f3, f4, f5, f6; } E_sort;
extern void func_002DA188(E_sort *, s32, s32, E_sort *);

void func_002DA338(E_sort *p, E_sort *q) {
    s32 n = ((s32)q - (s32)p) >> 5;
    s32 k;
    f32 *s;
    if (n < 2) {
        return;
    }
    k = (n - 2) / 2;
    s = (f32 *)((char *)p + ((k << 5) + 0x10));
    while (1) {
        E_sort v;
        f32 *d0 = &v.f0;
        f32 *d3 = &v.f3;
        v.tag = *(s32 *)((char *)s - 0x10);
        v.f0 = s[-3];
        d0[1] = s[-2];
        d0[2] = s[-1];
        d3[0] = s[0];
        d3[1] = s[1];
        d3[2] = s[2];
        v.f6 = s[3];
        func_002DA188(p, k, n, &v);
        if (k == 0) {
            return;
        }
        s -= 8;
        k--;
    }
}
