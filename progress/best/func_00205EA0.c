extern void func_002069F0(void *);
extern void func_00218E50(void *, unsigned int, void *);
extern void func_0021DC88(void *, void *);
extern void func_002B2028(void *);
extern unsigned int D_0040E618[];

typedef struct { unsigned char *b, *e, *cap; } V;
typedef struct {
    V v; unsigned char padC[4];
    float f10; unsigned char pad14[0xC];
    float f20, f24, f28, f2C;
    float f30, f34, f38, f3C;
    float f40, f44, f48, f4C;
    float f50, f54, f58, f5C;
    int f60, f64, f68, f6c, f70, f74;
    unsigned long long f78;
    float f7c;
    int f80, f84;
} S;

void func_00205EA0(S *a) {
    V lv;
    unsigned char *b = a->v.b, *e = a->v.e;
    int n = (int)(e - b);
    a->v.e = e - n;
    if (b < e) {
        unsigned char *p = b;
        do {
            unsigned char *base = *(unsigned char **)p;
            int k = (int)(*(unsigned char **)(p + 8) - base) >> 1;
            if (k) {
                if ((k << 1) != 0) { func_002B2028(base); }
                else { *(unsigned int *)base = D_0040E618[-1]; D_0040E618[-1] = (unsigned int)base; }
            }
            p += 0x34;
        } while (p < e);
    }
    func_002069F0(&lv);
    if (a->v.e != a->v.cap) {
        if (a->v.e) func_0021DC88(a->v.e, &lv);
        a->v.e += 0x34;
    } else func_00218E50(&a->v, (unsigned int)a->v.e, &lv);
    {
        unsigned char *q = lv.b;
        int k = (int)(lv.e - q) >> 1;
        if (k) {
            if ((k << 1) != 0) func_002B2028(q);
            else { *(unsigned int *)q = D_0040E618[-1]; D_0040E618[-1] = (unsigned int)q; }
        }
    }
    a->v.e = 0; /* not exact */
}
