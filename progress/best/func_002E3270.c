extern void *func_002470F8(void *, void *, void *, void *);
extern void *func_0024ACE0(void *, void *, void *, void *);
extern void *func_0024D870(void *, void *, void *, void *);
extern void func_002C6528(void **, void *, s32, s32 *);
extern void *func_002DDA20(void);
extern void *func_002E3630(void *, void *);
extern void *func_002E3650(void *, void *);
extern void *func_00303038(void *, s32 *);

typedef struct Pair { void *f0; void *f4; } Pair;

typedef struct Table {
    u8 pad0[0x14];
    Pair *begin;
    Pair *end;
    u8 pad1C[4];
    s32 gen;
} Table;

typedef struct Key { u8 pad[0xC]; s32 n; } Key;

typedef struct Holder { u8 pad[0x50]; Key *f50; } Holder;

typedef struct Obj0 {
    void **vt;
    void *f4;
    void *f8;
    void *fC;
    u8 pad10[0x18];
    void *f28;
} Obj0;

typedef struct Res {
    u8 pad0[0x28];
    void *f28;
    s32 f30;
    s32 f34;
    s32 f38;
} Res;

s32 func_002E3270(Obj0 *a0, Holder *a1, Holder *a2, void *a3)
{
    register void *a3_save;
    register Table *t;
    register Key *k;
    register s32 *n_ptr;
    register void *v6_reg;

    Res *r1;
    Res *r2;
    void *v17;
    void *v19;
    void *v23;
    Pair *b;
    Pair *e;
    Pair *slot;
    Pair *p;
    Pair **begin_ptr;
    s32 n;
    s32 cap;
    s32 size;
    s32 d;
    s32 z[2];

    a3_save = a3;
    t = 0;
    k = 0;
    n_ptr = 0;
    v6_reg = 0;

    ((void (*)(void *))a0->vt[0x94 / 4])((char *)a0 + *(s16 *)((char *)a0->vt + 0x90));
    if (!a1)
        return 0;
    if (!a2)
        return 0;
    if (!a1->f50->n)
        return 0;
    if (!a2->f50->n)
        return 0;

    t = *(Table **)func_002DDA20();
    r1 = 0;
    k = a1->f50;
    n_ptr = &k->n;
    n = k->n;
    if (n) {
        b = t->begin;
        e = t->end;
        if (n < (s32)(((char *)e - (char *)b) >> 3))
            goto have1;
        cap = (n + 0x20) & ~0x1F;
        size = (s32)(((char *)e - (char *)b) >> 3);
        z[0] = 0;
        z[1] = 0;
        if ((u32)cap < (u32)size) {
            cap -= size;
            p = b + cap;
            d = (s32)((char *)e - (char *)p);
            if (p < e) {
                do {
                    p++;
                } while (p < e);
            }
            t->end = (Pair *)((char *)e - d);
        } else {
            begin_ptr = &t->begin;
            func_002C6528((void **)begin_ptr, t->end, cap - size, z);
        }
    have1:
        slot = t->begin + n;
        if (slot->f4 != (void *)t->gen) {
            slot->f0 = func_00303038(t, n_ptr);
            slot->f4 = (void *)t->gen;
        }
        r1 = slot->f0;
    }
    if (!r1)
        return 0;

    t = *(Table **)func_002DDA20();
    r2 = 0;
    k = a2->f50;
    n_ptr = &k->n;
    n = k->n;
    if (n) {
        b = t->begin;
        e = t->end;
        if (n < (s32)(((char *)e - (char *)b) >> 3))
            goto have2;
        cap = (n + 0x20) & ~0x1F;
        size = (s32)(((char *)e - (char *)b) >> 3);
        z[0] = 0;
        z[1] = 0;
        if ((u32)cap < (u32)size) {
            cap -= size;
            p = b + cap;
            d = (s32)((char *)e - (char *)p);
            if (p < e) {
                do {
                    p++;
                } while (p < e);
            }
            t->end = (Pair *)((char *)e - d);
        } else {
            begin_ptr = &t->begin;
            func_002C6528((void **)begin_ptr, t->end, cap - size, z);
        }
    have2:
        slot = t->begin + n;
        if (slot->f4 != (void *)t->gen) {
            slot->f0 = func_00303038(t, n_ptr);
            slot->f4 = (void *)t->gen;
        }
        r2 = slot->f0;
    }
    if (!r2)
        return 0;

    v17 = 0;
    v19 = 0;
    v23 = 0;
    v6_reg = 0;
    if (r1->f34)
        v17 = func_002E3630(a0, a1);
    if (r2->f34)
        v19 = func_002E3630(a0, a2);
    if (r1->f38)
        v23 = func_002E3650(a0, a1);
    if (r2->f38)
        v6_reg = func_002E3650(a0, a2);

    if (r1->f30) {
        if (r2->f30)
            return 0;
        if (!r2->f34)
            return 0;
        return (s32)func_002470F8(a0->f8, v19, a0->f28, a3_save);
    }
    if (r1->f34) {
        if (r2->f30)
            return (s32)func_002470F8(a0->f8, v17, a0->f28, a3_save);
        if (r2->f34)
            return (s32)func_0024D870(a0->f4, v17, v19, a3_save);
        if (r2->f38)
            return (s32)func_0024ACE0(a0->fC, v17, v19, a3_save);
        return 0;
    }
    if (r1->f38) {
        if (r2->f34)
            return (s32)func_0024ACE0(a0->fC, v19, v23, a3_save);
        return 0;
    }
    return 0;
}
