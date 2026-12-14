extern void func_003F9698(const char *, ...);
extern s32 *func_002F8A38(s32 *, void *, const char *);
extern void func_00152720(void *, s32 *);

extern char D_004844C0[];
extern char D_00484528[];
extern char D_00484550[];
extern char D_00484568[];

typedef struct {
    s16 pad0[4];
    s16 off;
    u8 padA[2];
    void (*dtor)(void *, s32);
} RefVT;

typedef struct {
    s32 rc;
    RefVT *vt;
} Ref;

typedef struct {
    Ref *ref;
    char name[0x100];
    s32 f104;
    s32 f108;
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    s32 f120;
    s32 f124;
    s32 f128;
} Rec;

typedef struct {
    s32 *ids;
    u8 pad04[8];
    s32 *inv;
    u8 pad10[8];
    s32 *begin;
    s32 *end;
    s32 *cap;
    Rec *recs;
    u8 pad28[8];
    s32 count;
} DTM;

typedef struct {
    s32 v;
    s32 pad[3];
} It;

static inline void copy_rec(Rec *dst, const Rec *src) {
    Ref *old = dst->ref;
    Ref *nw = src->ref;
    s32 i;
    if (old != nw) {
        if (old != 0) {
            if (--old->rc == 0) {
                old->vt->dtor((char *)old + old->vt->off, 3);
            }
        }
        dst->ref = nw;
        if (nw != 0) {
            nw->rc++;
        }
    }
    for (i = 0; i < 0x100; i++) {
        dst->name[i] = src->name[i];
    }
    dst->f104 = src->f104;
    dst->f108 = src->f108;
    dst->f10C = src->f10C;
    dst->f110 = src->f110;
    dst->f114 = src->f114;
    dst->f118 = src->f118;
    dst->f11C = src->f11C;
    dst->f120 = src->f120;
    dst->f124 = src->f124;
    dst->f128 = src->f128;
}

void func_002F8DA8(DTM *this, const char *name) {
    It res;
    Rec empty;
    s32 idx_copy;

    func_003F9698(D_00484528);
    while (*(volatile s32 *)D_00484528) {}

    func_003F9698(D_00484550, name);
    res.v = *func_002F8A38(&res.v, this, name);
    if (res.v == -1) {
        func_003F9698(D_00484568, name);
    } else {
        s32 slot;
        s32 last;
        idx_copy = res.v;
        slot = this->ids[res.v];
        last = this->count - 1;
        this->count = last;
        if (slot != last) {
            s32 last_id = this->inv[last];
            copy_rec(&this->recs[slot], &this->recs[last]);
            this->ids[last_id] = slot;
            this->inv[slot] = last_id;
        }
        empty.ref = 0;
        empty.f128 = 1;
        empty.f104 = 0;
        empty.f108 = 0;
        empty.f10C = 0;
        empty.f110 = 0;
        empty.f114 = 0;
        empty.f118 = 1;
        empty.f11C = 1;
        empty.f120 = 0;
        empty.f124 = 0;
        *(s32 *)empty.name = *(s32 *)D_004844C0;
        *(s16 *)(empty.name + 4) = *(s16 *)(D_004844C0 + 4);
        copy_rec(&this->recs[this->count], &empty);
        if (empty.ref != 0) {
            if (--empty.ref->rc == 0) {
                empty.ref->vt->dtor((char *)empty.ref + empty.ref->vt->off, 3);
            }
        }
        if (this->end != this->cap) {
            if (this->end != 0) {
                *this->end = idx_copy;
            }
            this->end++;
        } else {
            func_00152720(&this->begin, &idx_copy);
        }
    }
}
