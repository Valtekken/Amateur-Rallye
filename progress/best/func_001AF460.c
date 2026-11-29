extern void func_003F93CC(void *, void *, s32);
extern void *func_002B1FC0(u32), *func_003D2910(u32), *func_00152D28(u32);
extern void func_002B2028(void *);
extern s32 D_002AD408(s32);
extern void *func_0021E290(void *);
extern void func_001577C8(void *, void *, void *);
extern void func_003FA310(void *, void *, s32);
extern void func_001D4040(void *, void *);
extern void func_0021E748(void *, void *);
extern void func_0021E740(void *, s32);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *);
extern void func_001525D8(void *, void *, f32);
extern u32 D_0040E618[];
extern char D_00472C98[];

typedef struct { void *b; s32 *e; void *c; } IV;
typedef struct {
    char pad[0x34];
    s32 n;
    IV v[5];
    char pad2[0x20];
    f32 f98;
} Base;

#define ALLOC(bytes, p) do { \
    u32 b_ = (bytes); \
    if (b_) { p = func_002B1FC0(b_); if (!p) p = func_003D2910(b_); } \
    else { void *q_ = (void *)D_0040E618[-1]; \
        if (!q_) p = func_00152D28(0); \
        else { p = q_; D_0040E618[-1] = *(u32 *)q_; } } \
} while (0)

#define FREE(p, cnt) do { \
    s32 c_ = (cnt); \
    if (c_) { if (c_ * 4) func_002B2028(p); \
        else { *(u32 *)(p) = D_0040E618[-1]; D_0040E618[-1] = (u32)(p); } } \
} while (0)

void func_001AF460(Base *arg0) {
    s32 i;
    IV *q = &arg0->v[0];
    func_003F93CC(q->b, q->e, 0);
    q->e = (s32 *)((char *)q->e - ((char *)q->e - (char *)q->b));
    q = &arg0->v[1];
    func_003F93CC(q->b, q->e, 0);
    q->e = (s32 *)((char *)q->e - ((char *)q->e - (char *)q->b));
    q = &arg0->v[2];
    func_003F93CC(q->b, q->e, 0);
    q->e = (s32 *)((char *)q->e - ((char *)q->e - (char *)q->b));
    q = &arg0->v[3];
    func_003F93CC(q->b, q->e, 0);
    q->e = (s32 *)((char *)q->e - ((char *)q->e - (char *)q->b));
    q = &arg0->v[4];
    func_003F93CC(q->b, q->e, 0);
    q->e = (s32 *)((char *)q->e - ((char *)q->e - (char *)q->b));

    q = &arg0->v[0];
    if ((u32)((s32)((char *)q->c - (char *)q->b) >> 2) < (u32)arg0->n) {
        s32 count = (s32)((char *)q->e - (char *)q->b) >> 2;
        s32 bytes = arg0->n * 4;
        s32 *p;
        ALLOC(bytes, p);
        func_003F93CC(p, q->b, count * 4);
        FREE(q->b, (s32)((char *)q->c - (char *)q->b) >> 2);
        q->c = p + arg0->n;
        q->e = p + count;
        q->b = p;
    }

    for (i = 0; i < arg0->n; i++) {
        char sp[0x20], sp10[0x10];
        void *obj = func_0021E290(D_002AD408(0x7C));
        q = &arg0->v[0];
        if (q->e != q->c) {
            if (q->e != 0) *q->e = (s32)obj;
            q->e = q->e + 1;
        } else func_001577C8(q, q->e, &obj);
        func_003FA310(sp, D_00472C98, i);
        func_001D4040(sp10, sp);
        func_0021E748(obj, sp10);
        func_0021E740(obj, 1);
        {
            void *o2 = func_00205BF8(D_002AD408(0x90));
            func_0021E540(obj, o2);
            func_001525D8((char *)o2 + 0x20, (char *)o2 + 0x20, arg0->f98);
        }
    }
}
