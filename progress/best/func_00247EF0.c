extern void func_00152720(void *, void *, void *);
extern void func_001CAB58(void *, void *);
extern void func_001CAD18(void *, void *);
extern f32 func_003F3E80(f32);

extern f32 D_004264A0;

typedef struct V { f32 x, y, z, w; } V;
typedef struct Bucket { s32 *begin; s32 *end; s32 *cap; } Bucket;
typedef struct Sub8C { Bucket *begin; Bucket *end; Bucket *cap; } Sub8C;
typedef struct Hash {
    void *p0; void *p1; void *p2;
    s32 *items_begin; s32 *items_end; s32 *items_cap;
    void *p18; s32 shift; void *p20; u32 mask;
} Hash;
typedef struct Obj {
    char pad0[0x24];
    Hash h24;
    s32 *arr30;
    char pad34[0x4C - 0x34];
    Hash h4C;
    s32 *arr58;
    char pad5C[0x8C - 0x5C];
    Sub8C sub8C;
} Obj;
typedef struct Arg3 {
    void **begin; void **end; void *pad8;
    void **beginC; void **endC;
} Arg3;

static void insert_hash24(Obj *arg0, void *obj) {
    Hash *h = &arg0->h24;
    u32 hidx = ((u32)obj >> h->shift) & h->mask;
    Bucket *bk = &((Bucket *)arg0->h24.items_begin)[hidx];
    s32 exists = 0;
    s32 *it;
    for (it = bk->begin; it != bk->end; it++) {
        if (arg0->arr30[*it] == (s32)obj) { exists = 1; break; }
    }
    if (!exists) {
        s32 val;
        Hash *h2 = (Hash *)((char *)h + 0xC);
        val = (s32)(h2->items_end - h2->items_begin);
        if (bk->end != bk->cap) { if (bk->end) *bk->end = val; bk->end++; }
        else { s32 tmp = val; func_00152720(bk, &tmp, bk); }
        if (h2->items_end != h2->items_cap) { if (h2->items_end) *h2->items_end = (s32)obj; h2->items_end++; }
        else { void *tmp2 = obj; func_001CAB58(h2, &tmp2); }
    }
}

static void insert_hash4C(Obj *arg0, void *obj) {
    Hash *h = &arg0->h4C;
    u32 hidx = ((u32)obj >> h->shift) & h->mask;
    Bucket *bk = &((Bucket *)arg0->h4C.items_begin)[hidx];
    s32 exists = 0;
    s32 *it;
    for (it = bk->begin; it != bk->end; it++) {
        if (arg0->arr58[*it] == (s32)obj) { exists = 1; break; }
    }
    if (!exists) {
        s32 val;
        Hash *h2 = (Hash *)((char *)h + 0xC);
        val = (s32)(h2->items_end - h2->items_begin);
        if (bk->end != bk->cap) { if (bk->end) *bk->end = val; bk->end++; }
        else { s32 tmp = val; func_00152720(bk, &tmp, bk); }
        if (h2->items_end != h2->items_cap) { if (h2->items_end) *h2->items_end = (s32)obj; h2->items_end++; }
        else { void *tmp2 = obj; func_001CAD18(h2, &tmp2); }
    }
}

void func_00247EF0(Obj *arg0, void *arg1, void *arg2, Arg3 *arg3) {
    s32 i, n;
    Sub8C *s8c;
    (void)arg1; (void)arg2;
    s8c = &arg0->sub8C;
    if ((void *)s8c->begin == (void *)s8c->end) return;

    n = (s32)(arg3->end - arg3->begin);
    for (i = 0; i < n; i++) {
        void *obj = arg3->begin[i];
        s32 j, count, found = 0;
        V *plane = *(V **)((char *)obj + 0xC);
        count = (s32)(s8c->end - s8c->begin);
        for (j = 0; j < count; j++) {
            Bucket *b = &s8c->begin[j];
            s32 k, m = (s32)(b->end - b->begin) / 5;
            s32 allInside = 1;
            V *p = (V *)b->begin;
            for (k = 0; k < m; k++, p++) {
                f32 d = p->x*plane->x + p->y*plane->y + p->z*plane->z + p->w;
                if (!(D_004264A0 <= d)) { allInside = 0; break; }
            }
            if (allInside) { found = 1; break; }
        }
        if (found) insert_hash24(arg0, obj);
    }

    {
        s32 n2 = (s32)(arg3->endC - arg3->beginC);
        s32 i2;
        for (i2 = 0; i2 < n2; i2++) {
            void *obj2 = arg3->beginC[i2];
            s32 j2, count2, hit = 0;
            V *pA = *(V **)((char *)*(void **)obj2 + 0xC);
            V *pB = *(V **)((char *)*((void **)obj2 + 1) + 0xC);
            count2 = (s32)(s8c->end - s8c->begin);
            for (j2 = 0; j2 < count2; j2++) {
                Bucket *b2 = &s8c->begin[j2];
                s32 m2 = (s32)(b2->end - b2->begin) / 5;
                s32 k2;
                s32 ok = 1;
                f32 ax=pA->x, ay=pA->y, az=pA->z;
                f32 bx=pB->x, by=pB->y, bz=pB->z;
                for (k2 = 0; k2 < m2; k2++) {
                    V *pl = (V *)b2->begin + k2;
                    f32 da = pl->x*ax + pl->y*ay + pl->z*az + pl->w;
                    f32 db = pl->x*bx + pl->y*by + pl->z*bz + pl->w;
                    if (D_004264A0 <= da) {
                        if (D_004264A0 <= db) { ok = 0; break; }
                    } else if (D_004264A0 <= da) {
                        f32 dx=bx-ax, dy=by-ay, dz=bz-az;
                        f32 len2 = dx*dx+dy*dy+dz*dz;
                        f32 inv, t;
                        inv = 1.0f / func_003F3E80(len2);
                        t = -(pl->w + pl->x*ax + pl->y*ay + pl->z*az) / (pl->x*(dx*inv)+pl->y*(dy*inv)+pl->z*(dz*inv));
                        ax += dx*inv*t; ay += dy*inv*t; az += dz*inv*t;
                    } else if (D_004264A0 <= db) {
                        f32 dx=bx-ax, dy=by-ay, dz=bz-az;
                        f32 len2 = dx*dx+dy*dy+dz*dz;
                        f32 inv, t;
                        inv = 1.0f / func_003F3E80(len2);
                        t = -(pl->w + pl->x*ax + pl->y*ay + pl->z*az) / (pl->x*(dx*inv)+pl->y*(dy*inv)+pl->z*(dz*inv));
                        bx = ax + dx*inv*t; by = ay + dy*inv*t; bz = az + dz*inv*t;
                    }
                }
                if (ok) { hit = 1; break; }
            }
            if (hit) insert_hash4C(arg0, obj2);
        }
    }
}
