typedef struct { float x, y, z, w; } V4;
typedef struct {
    void *vt;
    u32 f4;
    u8 pad8[0x18];
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2C;
    u8 pad30[0x40];
    V4 m[4];
    u32 fB0;
} Obj;

extern void func_00362D68(void *);
extern char D_004864A0[];

static inline void init4(V4 *p, float x, float y, float z, float w) {
    p->x = x;
    p->y = y;
    p->z = z;
    p->w = w;
}

static inline void copy4(V4 *d, V4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

Obj *func_00362458(Obj *p) {
    V4 t;
    p->f4 = 0;
    p->vt = D_004864A0;
    func_00362D68((u8 *)p + 8);
    p->f20 = 0;
    p->f28 = 0;
    p->f24 = 0;
    init4(&t, 1.0f, 0.0f, 0.0f, 0.0f);
    p->f2C = 0;
    p->fB0 = 0;
    copy4(&p->m[0], &t);
    init4(&t, 0.0f, 1.0f, 0.0f, 0.0f);
    copy4(&p->m[1], &t);
    init4(&t, 0.0f, 0.0f, 1.0f, 0.0f);
    copy4(&p->m[2], &t);
    init4(&t, 0.0f, 0.0f, 0.0f, 1.0f);
    copy4(&p->m[3], &t);
    return p;
}
