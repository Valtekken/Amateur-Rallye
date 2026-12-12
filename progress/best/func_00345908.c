extern void func_00221048(int);
extern void func_0034C240(void *);

typedef struct Obj {
    int ref;
    struct Vtbl *vt;
} Obj;
typedef struct Vtbl {
    char pad[0x8];
    short off;
    char pad2[2];
    void (*fn)(void *, int);
} Vtbl;

typedef struct G {
    unsigned int f0;
    unsigned int f4;
    int f8;
    int fC;
    int f10;
    Obj *f14;
    Obj *f18;
    Obj *f1C;
    int f20;
    int f24;
} G;

extern G D_0042E730;

void func_00345908(void *arg0) {
    G *g;
    Obj *o;

    func_00221048(*(int *)((char *)arg0 + 4));
    func_0034C240((char *)arg0 + 0x10);

    g = &D_0042E730;
    o = g->f14;
    if (o != 0) {
        o->ref--;
        if (o->ref == 0) {
            Vtbl *v = o->vt;
            v->fn((char *)o + v->off, 3);
        }
        g->f14 = 0;
    }

    o = g->f18;
    if (o != 0) {
        o->ref--;
        if (o->ref == 0) {
            Vtbl *v = o->vt;
            v->fn((char *)o + v->off, 3);
        }
        g->f18 = 0;
    }

    o = g->f1C;
    if (o != 0) {
        o->ref--;
        if (o->ref == 0) {
            Vtbl *v = o->vt;
            v->fn((char *)o + v->off, 3);
        }
        g->f1C = 0;
    }

    g->f10 = -1;
    g->f4 = 0xFFFFFFFF;
    g->f24 = 0;
    g->f8 = -1;
    g->fC = -1;
    g->f0 = 0xFFFFFFFF;
}
