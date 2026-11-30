typedef struct SmartPtr_ {
    s32 refcount;
    void *vtable;
} SmartPtr;

typedef struct {
    SmartPtr **begin;
    SmartPtr **finish;
    SmartPtr **cap;
} Vec;

extern SmartPtr **func_00310710(SmartPtr **first, SmartPtr **last, SmartPtr **dst, s32 tag);
extern SmartPtr **func_002B1FC0(s32 size);
extern SmartPtr **func_003D2910(s32 size);
extern void func_002B2028(void *p);
extern SmartPtr **func_00152D28(SmartPtr **p);
extern u32 D_0040E618;
#define FREE_HEAD (*(u32 *)((u8 *)&D_0040E618 - 4))

static void sp_inc(SmartPtr *p) {
    if (p) p->refcount++;
}

static void sp_dec(SmartPtr *p) {
    if (p) {
        if (--p->refcount == 0) {
            void *vt = p->vtable;
            s16 adj = *(s16 *)((u8 *)vt + 8);
            void *fn = *(void **)((u8 *)vt + 0xC);
            ((void (*)(void *, s32))fn)((u8 *)p + adj, 3);
        }
    }
}

static void sp_assign(SmartPtr **dst, SmartPtr *src) {
    if (*dst != src) {
        sp_dec(*dst);
        *dst = src;
        sp_inc(src);
    }
}

static void sp_construct(SmartPtr **dst, SmartPtr *src) {
    if (src) {
        *dst = src;
        src->refcount++;
    }
}

void func_00326CB8(Vec *v, SmartPtr **pos, SmartPtr **x)
{
    if (v->finish != v->cap) {
        SmartPtr *x_copy;
        if (v->finish)
            sp_construct(v->finish, *(v->finish - 1));
        v->finish++;
        x_copy = *x;
        sp_inc(x_copy);
        {
            SmartPtr **last = v->finish - 2;
            SmartPtr **result = v->finish - 1;
            SmartPtr **first = pos;
            while (first != last) {
                --result; --last;
                sp_assign(result, *last);
            }
        }
        sp_assign(pos, x_copy);
        sp_dec(x_copy);
    } else {
        u32 old_size = (u32)(v->finish - v->begin);
        u32 len = old_size ? 2 * old_size : 1;
        u32 bytes = len * 4;
        SmartPtr **new_buf;
        SmartPtr **new_finish;
        
        if (bytes) {
            new_buf = func_002B1FC0((s32)bytes);
            if (!new_buf) new_buf = func_003D2910((s32)bytes);
        } else {
            u32 head = FREE_HEAD;
            if (head) { new_buf = (SmartPtr **)head; FREE_HEAD = (u32)*new_buf; }
            else { new_buf = func_00152D28(0); }
        }
        
        new_finish = func_00310710(v->begin, pos, new_buf, 0);
        if (new_finish)
            sp_construct(new_finish, *x);
        new_finish++;
        new_finish = func_00310710(pos, v->finish, new_finish, 0);
        
        {
            SmartPtr **p = v->begin;
            SmartPtr **end = v->finish;
            while (p < end) { sp_dec(*p); p++; }
        }
        
        {
            u32 cnt = (u32)(v->cap - v->begin);
            u32 alloc_bytes = cnt * 4;
            if (alloc_bytes) {
                func_002B2028(v->begin);
            } else {
                *(u32 *)v->begin = FREE_HEAD;
                FREE_HEAD = (u32)v->begin;
            }
        }
        
        v->finish = new_finish;
        v->cap = new_buf + len;
        v->begin = new_buf;
    }
}
