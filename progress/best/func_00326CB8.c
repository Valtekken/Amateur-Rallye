typedef struct SmartPtr {
    s32   refcount;   /* 0x00 */
    void *vtable;     /* 0x04 */
} SmartPtr;

typedef struct {
    SmartPtr **begin; /* 0x00 */
    SmartPtr **finish;/* 0x04 */
    SmartPtr **cap;   /* 0x08 */
} Vec;

extern void *D_0040E618;
#define FREE_HEAD (*(void **)((char *)&D_0040E618 - 4))

extern SmartPtr **func_00310710(SmartPtr **first, SmartPtr **last, SmartPtr **dst, s32 tag);
extern void     *func_002B1FC0(s32 size);
extern void     *func_003D2910(s32 size);
extern void     *func_00152D28(s32 a0);
extern void      func_002B2028(void *p);

/* ---------- reference-counting helpers ---------- */

static void sp_inc(SmartPtr *p)
{
    if (p)
        p->refcount++;
}

static void sp_dec(SmartPtr *p)
{
    if (p) {
        if (--p->refcount == 0) {
            void *vt  = p->vtable;
            s16   adj = *(s16 *)((char *)vt + 8);
            void (*fn)(void *, s32) = *(void (**)(void *, s32))((char *)vt + 0xC);
            fn((char *)p + adj, 3);
        }
    }
}

static void sp_assign(SmartPtr **dst, SmartPtr *src)
{
    if (*dst != src) {
        sp_dec(*dst);
        *dst = src;
        sp_inc(src);
    }
}

static void sp_construct(SmartPtr **dst, SmartPtr *src)
{
    *dst = src;
    if (src)
        src->refcount++;
}

/* ---------- the insert function ---------- */

void func_00326CB8(Vec *v, SmartPtr **pos, SmartPtr **x)
{
    SmartPtr *x_copy;
    SmartPtr **last, **result, **first;
    u32 old_size, len, bytes;
    SmartPtr **new_buf, **new_finish;
    SmartPtr **p, **end;
    u32 cnt;

    /* -------------------- fast path -------------------- */
    if (v->finish != v->cap) {
        if (v->finish != 0)
            sp_construct(v->finish, *(v->finish - 1));

        v->finish++;

        x_copy = *x;
        sp_inc(x_copy);

        /* shift [pos, finish-1) one slot to the right */
        last   = v->finish - 2;
        result = v->finish - 1;
        first  = pos;
        while (first != last) {
            --result;
            --last;
            sp_assign(result, *last);
        }

        sp_assign(pos, x_copy);
        sp_dec(x_copy);
        return;
    }

    /* -------------------- slow path: reallocate -------------------- */
    old_size = (u32)(v->finish - v->begin);
    len      = old_size ? (old_size * 2) : 1;
    bytes    = len * 4;

    if (bytes != 0) {
        new_buf = (SmartPtr **)func_002B1FC0((s32)bytes);
        if (new_buf == 0)
            new_buf = (SmartPtr **)func_003D2910((s32)bytes);
    } else {
        if (FREE_HEAD) {
            new_buf = (SmartPtr **)FREE_HEAD;
            FREE_HEAD = *(void **)FREE_HEAD;
        } else {
            new_buf = (SmartPtr **)func_00152D28(0);
        }
    }

    new_finish = func_00310710(v->begin, pos, new_buf, 0);
    if (new_finish)
        sp_construct(new_finish, *x);
    new_finish++;
    new_finish = func_00310710(pos, v->finish, new_finish, 0);

    /* destroy old elements */
    p   = v->begin;
    end = v->finish;
    while (p < end) {
        sp_dec(*p);
        p++;
    }

    /* deallocate old buffer */
    cnt = (u32)(v->cap - v->begin);
    if (cnt != 0) {
        if (cnt * 4 != 0)
            func_002B2028(v->begin);
        else {
            *(void **)v->begin = FREE_HEAD;
            FREE_HEAD = v->begin;
        }
    }

    v->begin  = new_buf;
    v->finish = new_finish;
    v->cap    = new_buf + len;
}
