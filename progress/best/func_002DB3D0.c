typedef struct Hdr { s32 free_next, next, refcount, vtable; } Hdr;
typedef struct REntry { void *p; s32 refcount; } REntry;
typedef struct Free { s32 *vec, *cur, *end; } Free;
typedef struct Table {
    s32 *map; s32 pad04, pad08;
    s32 *reverse; s32 pad10, pad14;
    Free free;
    REntry *entries; s32 pad28, pad2c;
    s32 count;
} Table;
typedef struct Vec { s32 *begin, *end, *cap; } Vec;
typedef struct Obj { s32 id; } Obj;

extern Table D_004262D0;
extern s32 D_0040E618[];
extern u8 D_0040E658[];
extern void func_002B2028(void *);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_00152720(void *, s32 *, s32 *);
extern s32 *func_002DB368(s32 *, s32 *, s32 *, s32);

#define ADDREF(_id) do { \
    s32 _a = (_id); \
    if (_a >= 0) { \
        Table *_t = &D_004262D0; \
        REntry *_e = &_t->entries[_t->map[_a]]; \
        _e->refcount++; \
    } \
} while (0)

#define RELEASE_STR(_p) do { \
    void *_rp = (_p); \
    Hdr *_rh = (Hdr *)((char *)_rp - 0x10); \
    if (--_rh->refcount == 0) { \
        if (_rh->next + 0x10 != 0) func_002B2028(_rh); \
        else { _rh->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)_rh; } \
    } \
} while (0)

#define COPY_STR(_dst, _src) do { \
    void *_sp = (_src), *_np; \
    Hdr *_sh = (Hdr *)((char *)_sp - 0x10); \
    if (_sh->vtable) _np = (void *)func_00151930(_sh); \
    else { _sh->refcount++; _np = _sp; } \
    (_dst) = _np; \
} while (0)

#define DEC_REF(_id, _slot, _tmpPtr) do { \
    s32 _n = (_id); \
    Table *_t = &D_004262D0; \
    if (_n >= 0) { \
        s32 _idx = _t->map[_n]; \
        REntry *_e = &_t->entries[_idx]; \
        if (--_e->refcount == 0) { \
            s32 _last = _t->count - 1; \
            _t->count = _last; \
            if (_idx != _last) { \
                s32 _lastId = _t->reverse[_last]; \
                REntry *_curE = &_t->entries[_last]; \
                REntry *_lastE = &_t->entries[_idx]; \
                if (_lastE != _curE) { \
                    void *_np; \
                    RELEASE_STR(_lastE->p); \
                    COPY_STR(_np, _curE->p); \
                    _lastE->p = _np; \
                } \
                _lastE->refcount = _curE->refcount; \
                _t->map[_lastId] = _idx; \
                _t->reverse[_idx] = _lastId; \
            } \
            { \
                Hdr *_hs = (Hdr *)D_0040E658; \
                void *_np; \
                if (_hs->vtable) _np = (void *)func_00151930(_hs); \
                else { _hs->refcount++; _np = (void *)(_hs + 1); } \
                _tmpPtr->p = _np; \
                _tmpPtr->refcount = 0; \
            } \
            { \
                REntry *_e2 = &_t->entries[_t->count]; \
                if (_e2 != _tmpPtr) { \
                    void *_np2; \
                    RELEASE_STR(_e2->p); \
                    COPY_STR(_np2, _tmpPtr->p); \
                    _e2->p = _np2; \
                } \
                _e2->refcount = _tmpPtr->refcount; \
            } \
            RELEASE_STR(_tmpPtr->p); \
            (_slot) = _n; \
            if (_t->free.cur != _t->free.end) { \
                if (_t->free.cur) *_t->free.cur = (_slot); \
                _t->free.cur = _t->free.cur + 1; \
            } else func_00152720(&_t->free, _t->free.cur, &(_slot)); \
        } \
    } \
} while (0)

void func_002DB3D0(Vec *v, s32 *pos, Obj *value) {
    REntry tmpEnt;
    REntry *tmpPtr = &tmpEnt;
    s32 tmpId;
    s32 idLoop, idPos, idSelf, idSlow;
    s32 *e, *a, *b;
    s32 count;
    s32 *begin, *buf, *out, *newEnd, *oldEnd, *it;
    s32 n, cnt, bytes, id;

    if (v->end != v->cap) {
        e = v->end;
        if (e != 0) {
            s32 last = *(e - 1);
            if (last >= 0) {
                *e = last;
                ADDREF(last);
            }
        }
        v->end = e + 1;

        tmpId = value->id;
        if (tmpId >= 0) ADDREF(tmpId);

        a = v->end - 2;
        b = v->end - 1;
        count = (s32)(a - pos);
        if (count > 0) {
            for (;;) {
                a = a - 1;
                id = *b;
                n = *a;
                if (id == n) {
                    count--;
                } else {
                    DEC_REF(id, idLoop, tmpPtr);
                    *b = n;
                    if (n >= 0) ADDREF(n);
                    count--;
                }
                b = b - 1;
                if (count <= 0) break;
            }
        }

        if (*pos != tmpId) {
            id = *pos;
            DEC_REF(id, idPos, tmpPtr);
            *pos = tmpId;
            if (tmpId >= 0) ADDREF(tmpId);
        }

        if (tmpId >= 0) {
            DEC_REF(tmpId, idSelf, tmpPtr);
            tmpId = -1;
        }
        return;
    }

    begin = v->begin;
    n = (s32)(v->end - begin) >> 2;
    cnt = n ? n * 2 : 1;
    bytes = cnt ? cnt * 4 : 0;
    if (bytes) {
        buf = (s32 *)func_002B1FC0(bytes);
        if (!buf) buf = (s32 *)func_003D2910(bytes);
    } else {
        buf = (s32 *)D_0040E618[-1];
        if (!buf) buf = (s32 *)func_00152D28(0);
        else D_0040E618[-1] = (s32)*buf;
    }

    out = func_002DB368(v->begin, pos, buf, 0);
    if (out) {
        id = value->id;
        *out = id;
        if (id >= 0) ADDREF(id);
    }
    newEnd = func_002DB368(pos, v->end, out + 1, 0);
    oldEnd = v->end;

    it = v->begin;
    while ((u32)it < (u32)oldEnd) {
        id = *it;
        DEC_REF(id, idSlow, tmpPtr);
        *it = -1;
        it = it + 1;
    }

    n = (s32)(v->cap - v->begin) >> 2;
    if (n) {
        bytes = n * 4;
        if (bytes) func_002B2028(v->begin);
        else {
            *(s32 *)v->begin = D_0040E618[-1];
            D_0040E618[-1] = (s32)v->begin;
        }
    }

    v->begin = buf;
    v->end = newEnd;
    v->cap = buf + (bytes >> 2);
}
