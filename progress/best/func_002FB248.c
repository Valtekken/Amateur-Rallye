typedef struct Obj Obj;
typedef struct Vt Vt;

struct Vt {
    s32 a0;
    s32 a4;
    s16 adjust;
    s16 aA;
    void (*dtor)(void *, s32);
};

struct Obj {
    s32 refcount;
    Vt *vt;
};

typedef struct Rec Rec;
struct Rec {
    Obj *obj;
    u8 name[0x100];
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
};

typedef struct {
    Rec *begin;
    Rec *end;
    Rec *cap;
} Vec;

extern Rec *func_002FAF60(Rec *, Rec *, Rec *, s32);
extern Rec *func_002FB068(Rec *, Rec *, Rec *);
extern Rec *func_002FB188(Rec *, s32, Rec *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *func_00152D28(s32);
extern u8 D_0040E618[];

#define OBJ_DTOR(o) do { \
    Obj *_o = (o); \
    if (_o != 0) { \
        if (--_o->refcount == 0) { \
            Vt *_v = _o->vt; \
            _v->dtor((u8 *)_o + _v->adjust, 3); \
        } \
    } \
} while (0)

#define REC_DTOR(r) OBJ_DTOR((r)->obj)

#define REC_NAMECPY(d, s) do { \
    s32 _k; \
    u8 *_d = (d)->name; \
    u8 *_s = (s)->name; \
    for (_k = 0; _k < 0x100; _k++) { \
        *_d++ = *_s++; \
    } \
} while (0)

#define REC_FIELDS(d, s) do { \
    (d)->f104 = (s)->f104; \
    (d)->f108 = (s)->f108; \
    (d)->f10C = (s)->f10C; \
    (d)->f110 = (s)->f110; \
    (d)->f114 = (s)->f114; \
    (d)->f118 = (s)->f118; \
    (d)->f11C = (s)->f11C; \
    (d)->f120 = (s)->f120; \
    (d)->f124 = (s)->f124; \
    (d)->f128 = (s)->f128; \
} while (0)

#define REC_COPY(d, s) do { \
    (d)->obj = (s)->obj; \
    if ((d)->obj != 0) { \
        (d)->obj->refcount++; \
    } \
    REC_NAMECPY(d, s); \
    REC_FIELDS(d, s); \
} while (0)

#define REC_ASSIGN(d, s) do { \
    if ((d)->obj != (s)->obj) { \
        OBJ_DTOR((d)->obj); \
        (d)->obj = (s)->obj; \
        if ((s)->obj != 0) { \
            (s)->obj->refcount++; \
        } \
    } \
    REC_NAMECPY(d, s); \
    REC_FIELDS(d, s); \
} while (0)

void func_002FB248(Vec *v, Rec *pos, s32 n, Rec *val)
{
    Rec tmp;
    Rec *old_end;
    s32 elems_after;
    s32 cnt;
    Rec *d;
    Rec *s;

    if (n == 0) {
        return;
    }
    if ((u32)(v->cap - v->end) < (u32)n) {
        s32 len;
        s32 ncap;
        s32 *mx;
        Rec *nb;
        Rec *p;
        s32 bytes;

        len = v->end - v->begin;
        mx = ((u32)len < (u32)n) ? &n : &len;
        ncap = len + *mx;
        if (ncap == 0) {
            nb = 0;
        } else {
            bytes = ncap * (s32)sizeof(Rec);
            if (bytes != 0) {
                nb = func_002B1FC0(bytes);
                if (nb == 0) {
                    nb = func_003D2910(bytes);
                }
            } else {
                u8 *head = *(u8 **)(D_0040E618 - 4);
                if (head != 0) {
                    nb = (Rec *)head;
                    *(u8 **)(D_0040E618 - 4) = *(u8 **)head;
                } else {
                    nb = func_00152D28(0);
                }
            }
        }
        nb = func_002FAF60(v->begin, pos, nb, 0);
        nb = func_002FB188(nb, n, val, 0);
        nb = func_002FAF60(pos, v->end, nb, 0);
        old_end = v->end;
        for (p = v->begin; p < old_end; p++) {
            REC_DTOR(p);
        }
        cnt = v->cap - v->begin;
        if (cnt != 0) {
            bytes = cnt * (s32)sizeof(Rec);
            if (bytes != 0) {
                func_002B2028(v->begin);
            } else {
                u8 *head = *(u8 **)(D_0040E618 - 4);
                *(u8 **)v->begin = head;
                *(u8 **)(D_0040E618 - 4) = (u8 *)v->begin;
            }
        }
        v->end = nb;
        v->begin = nb;
        v->cap = (Rec *)((u8 *)nb + ncap * (s32)sizeof(Rec));
    } else {
        REC_COPY(&tmp, val);
        elems_after = v->end - pos;
        old_end = v->end;
        if ((u32)n < (u32)elems_after) {
            func_002FAF60(v->end - n, v->end, v->end, 0);
            v->end += n;
            d = old_end;
            s = old_end - n;
            cnt = elems_after - n;
            while (cnt > 0) {
                d--;
                s--;
                REC_ASSIGN(d, s);
                cnt--;
            }
            func_002FB068(pos, pos + n, &tmp);
        } else {
            func_002FB188(v->end, n - elems_after, &tmp, 0);
            v->end += n - elems_after;
            func_002FAF60(pos, old_end, v->end, 0);
            v->end += elems_after;
            func_002FB068(pos, old_end, &tmp);
        }
        REC_DTOR(&tmp);
    }
}
