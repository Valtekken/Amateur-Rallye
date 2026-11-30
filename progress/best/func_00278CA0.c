typedef struct { s32 *begin; s32 *end; s32 *cap; } V32;
typedef struct { s32 first; V32 second; } E2;
typedef struct { E2 *begin; E2 *end; E2 *cap; } VecE2;

extern u8 D_0040E618[];

void *func_002B1FC0(u32);
void *func_003D2910(u32);
void *func_00152D28(u32);
void func_002B2028(void *);
void func_0027D8A8(E2 *, const E2 *);
void func_00219DA8(V32 *, const V32 *);
E2 *func_00278C40(E2 *, E2 *, E2 *, s32);

void func_00278CA0(VecE2 *v, E2 *pos, E2 *x)
{
    E2 *end = v->end;
    if (end != v->cap) {
        if (end != NULL) func_0027D8A8(end, end - 1);
        v->end = end + 1;
        {
            E2 tmp;
            E2 *dst;
            E2 *src;
            s32 n;
            func_0027D8A8(&tmp, x);
            end = v->end;
            src = end - 2;
            n = (s32)((u8 *)src - (u8 *)pos) >> 4;
            dst = end - 1;
            for (; n > 0; n--) {
                dst--;
                src--;
                dst->first = src->first;
                func_00219DA8(&dst->second, &src->second);
            }
            pos->first = tmp.first;
            func_00219DA8(&pos->second, &tmp.second);
            {
                s32 cnt = (s32)((u8 *)tmp.second.cap - (u8 *)tmp.second.begin) >> 2;
                if (cnt != 0) {
                    u32 nb = (u32)cnt * 4;
                    if (nb != 0) func_002B2028(tmp.second.begin);
                    else {
                        u8 *base = D_0040E618;
                        *(void **)tmp.second.begin = *(void **)(base - 4);
                        *(void **)(base - 4) = tmp.second.begin;
                    }
                }
            }
        }
    } else {
        E2 *begin = v->begin;
        s32 cap = (s32)((u8 *)v->end - (u8 *)begin) >> 4;
        s32 newcap = cap ? cap * 2 : 1;
        E2 *newbuf = NULL;
        u32 nbytes = (u32)newcap * 16;
        E2 *mid;
        E2 *newend;
        E2 *p;
        if (newcap != 0) {
            if (nbytes != 0) {
                newbuf = func_002B1FC0(nbytes);
                if (newbuf == NULL) newbuf = func_003D2910(nbytes);
            } else {
                u8 *base = D_0040E618;
                void *r = *(void **)(base - 4);
                if (r != NULL) { *(void **)(base - 4) = *(void **)r; newbuf = r; }
                else newbuf = func_00152D28(0);
            }
        } else nbytes = 0;
        mid = func_00278C40(v->begin, pos, newbuf, 0);
        if (mid != NULL) func_0027D8A8(mid, x);
        newend = func_00278C40(pos, v->end, mid + 1, 0);
        p = v->begin;
        end = v->end;
        for (; (u32)p < (u32)end; p++) {
            V32 *s = &p->second;
            s32 cnt = (s32)((u8 *)s->cap - (u8 *)s->begin) >> 2;
            if (cnt != 0) {
                u32 nb = (u32)cnt * 4;
                if (nb != 0) func_002B2028(s->begin);
                else {
                    u8 *base = D_0040E618;
                    *(void **)s->begin = *(void **)(base - 4);
                    *(void **)(base - 4) = s->begin;
                }
            }
        }
        begin = v->begin;
        cap = (s32)((u8 *)v->cap - (u8 *)begin) >> 4;
        if (cap != 0) {
            u32 nb = (u32)cap * 16;
            if (nb != 0) func_002B2028(begin);
            else {
                u8 *base = D_0040E618;
                *(void **)begin = *(void **)(base - 4);
                *(void **)(base - 4) = begin;
            }
        }
        v->end = newend;
        v->cap = newbuf + newcap;
        v->begin = newbuf;
    }
}
