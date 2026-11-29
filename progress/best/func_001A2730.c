typedef struct { char *b, *e, *c; } Vec;
typedef struct { char p[4]; char *b; char pad2[0x10]; char *c; } Vec2;
extern u32 D_0040E618[];
extern void *D_004733A8[], *D_0044DCD8[];
extern void D_002AD390(void *);
extern void D_002AD530(void *, void *, s32);
extern void *func_001A1650(void);
extern void func_002B2028(void *);

static inline void dispose(char *p, s32 n) {
    if (n) {
        if (n * 4) func_002B2028(p);
        else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; }
    }
}

void func_001A2730(void *obj, s32 flag) {
    void **self = (void **)obj;
    Vec *v;
    char *p, *q;
    self[2] = D_004733A8;
    *(s32 *)((char *)func_001A1650() + 8) = *(s32 *)((char *)obj + 0x1C);
    p = (char *)self[10];
    if (p) {
        s32 n = *(s32 *)(p - 0x10) * 12;
        char *e = p + n;
        if (p != e) { char *t = e; do { t -= 12; } while (p != t); }
        D_002AD530(p - 0x10, p, n);
    }
    v = (Vec *)((char *)obj + 0x78);
    { char *p0 = v->b, *e0 = v->e; if (p0 < e0) { while (p0 < e0) p0 += 4; } }
    dispose(v->b, ((char *)v->c - (char *)v->b) >> 2);
    v = (Vec *)((char *)obj + 0x6C);
    { char *p0 = v->b, *e0 = v->e; if (p0 < e0) { while (p0 < e0) p0 += 4; } }
    dispose(v->b, ((char *)v->c - (char *)v->b) >> 2);
    v = (Vec *)((char *)obj + 0x60);
    { char *p0 = v->b, *e0 = v->e; if (p0 < e0) { while (p0 < e0) p0 += 4; } }
    dispose(v->b, ((char *)v->c - (char *)v->b) >> 2);
    v = (Vec *)((char *)obj + 0x54);
    { char *p0 = v->b, *e0 = v->e; if (p0 < e0) { while (p0 < e0) p0 += 4; } }
    dispose(v->b, ((char *)v->c - (char *)v->b) >> 2);
    v = (Vec *)((char *)obj + 0x48);
    { char *p0 = v->b, *e0 = v->e; if (p0 < e0) { while (p0 < e0) p0 += 4; } }
    dispose(v->b, ((char *)v->c - (char *)v->b) >> 2);
    {
        Vec2 *w = (Vec2 *)((char *)obj + 0x2C);
        if (w->b) dispose(w->b, ((char *)w->c - (char *)w->b) >> 2);
    }
    self[2] = D_0044DCD8;
    if (flag & 1) D_002AD390(obj);
}
