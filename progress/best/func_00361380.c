typedef struct { s32 refcount; void *vtable; } Child;
typedef struct { s8 pad0[8]; s16 off; s8 pad1[2]; void *func; } ChildVtbl;
typedef struct Link { struct Link *prev, *next; } Link;
typedef struct {
    u32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    Child *f14,*f18,*f1C;
    Link *f20;
    u32 f24;
    s32 f28;
    void *vtable;
} Obj;

extern void *D_004864E0;
extern void *D_004864F8;
extern void D_002AD390(void *);
extern void func_002B2028(void *, s32);

void func_00361380(Obj *a0, s32 a1) {
    s32 pad[12];
    ChildVtbl *vt;
    void (*fn)(void *, s32, void *);
    Child *c;
    Link *n;

    (void)pad;

    a0->vtable = (void *)&D_004864E0;

    c = a0->f14;
    if (c) {
        c->refcount--;
        if (c->refcount == 0) {
            vt = (ChildVtbl *)c->vtable;
            fn = (void (*)(void *, s32, void *))vt->func;
            fn((void *)((char *)c + vt->off), 3, c);
        }
        a0->f14 = NULL;
    }
    c = a0->f18;
    if (c) {
        c->refcount--;
        if (c->refcount == 0) {
            vt = (ChildVtbl *)c->vtable;
            fn = (void (*)(void *, s32, void *))vt->func;
            fn((void *)((char *)c + vt->off), 3, c);
        }
        a0->f18 = NULL;
    }
    c = a0->f1C;
    if (c) {
        c->refcount--;
        if (c->refcount == 0) {
            vt = (ChildVtbl *)c->vtable;
            fn = (void (*)(void *, s32, void *))vt->func;
            fn((void *)((char *)c + vt->off), 3, c);
        }
        a0->f1C = NULL;
    }

    a0->f10 = -1;
    a0->f4 = 0xFFFFFFFFu;
    a0->vtable = (void *)&D_004864F8;
    a0->f8 = -1;
    a0->fC = -1;
    a0->f0 = 0xFFFFFFFFu;
    a0->f24 = 0;

    if (a0->f28) {
        n = a0->f20;
        n->next->prev = n->prev;
        n->prev->next = n->next;
        func_002B2028(a0->f20, a0->f28);
    }

    c = a0->f1C;
    if (c) {
        c->refcount--;
        if (c->refcount == 0) {
            vt = (ChildVtbl *)c->vtable;
            fn = (void (*)(void *, s32, void *))vt->func;
            fn((void *)((char *)c + vt->off), 3, c);
        }
    }
    c = a0->f18;
    if (c) {
        c->refcount--;
        if (c->refcount == 0) {
            vt = (ChildVtbl *)c->vtable;
            fn = (void (*)(void *, s32, void *))vt->func;
            fn((void *)((char *)c + vt->off), 3, c);
        }
    }
    c = a0->f14;
    if (c) {
        c->refcount--;
        if (c->refcount == 0) {
            vt = (ChildVtbl *)c->vtable;
            fn = (void (*)(void *, s32, void *))vt->func;
            fn((void *)((char *)c + vt->off), 3, c);
        }
    }

    if (a1 & 1) {
        D_002AD390(a0);
    }
}
