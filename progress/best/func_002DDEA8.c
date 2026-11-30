typedef struct { f32 a; f32 b; } E3;
typedef struct { E3 *begin; E3 *end; E3 *cap; } VecE3;

extern u8 D_0040E618[];

void *func_002B1FC0(u32);
void *func_003D2910(u32);
void *func_00152D28(u32);
void func_002B2028(void *);
E3 *func_00156260(E3 *, E3 *, E3 *, s32);

void func_002DDEA8(VecE3 *v, E3 *pos, E3 *first, E3 *last)
{
    s32 k;
    E3 *end;
    if (first == last) return;
    k = (s32)((u8 *)last - (u8 *)first) >> 3;   /* ninsert */
    end = v->end;
    if (((s32)((u8 *)v->cap - (u8 *)end) >> 3) >= (u32)k) {
        /* enough capacity */
        s32 epos = (s32)((u8 *)end - (u8 *)pos) >> 3;   /* elems after pos */
        if ((u32)k < (u32)epos) {
            E3 *m = end - k;
            E3 *dst;
            E3 *src;
            s32 cnt;
            func_00156260(m, end, end, 0);
            v->end = end + k;
            cnt = (s32)((u8 *)m - (u8 *)pos) >> 3;
            dst = end + k;
            src = m;
            for (; cnt > 0; cnt--) { dst--; src--; dst->a = src->a; dst->b = src->b; }
            {
                E3 *s = first; E3 *d = pos; s32 i = k;
                for (; i > 0; i--) { d->a = s->a; d->b = s->b; d++; s++; }
            }
        } else {
            s32 e8 = epos * 8;
            E3 *mid = (E3 *)((u8 *)first + e8);   /* split source */
            func_00156260(mid, last, end, 0);
            v->end = end + (k - epos);
            func_00156260(pos, end, v->end, 0);
            v->end = end + k;
            {
                E3 *s = first; E3 *d = pos; s32 i = epos;
                for (; i > 0; i--) { d->a = s->a; d->b = s->b; d++; s++; }
            }
        }
    } else {
        /* reallocate */
        s32 size = (s32)((u8 *)end - (u8 *)v->begin) >> 3;
        s32 maxcap = (u32)size < (u32)k ? k : size;
        s32 newcap = size + maxcap;
        E3 *newbuf = NULL;
        u32 nbytes = (u32)newcap * 8;
        E3 *r1; E3 *r2; E3 *newend; E3 *p; E3 *oldbegin;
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
        r1 = func_00156260(v->begin, pos, newbuf, 0);
        r2 = func_00156260(first, last, r1, 0);
        newend = func_00156260(pos, end, r2, 0);
        for (p = v->begin; p < v->end; p++) { }
        oldbegin = v->begin;
        {
            s32 oldcap = (s32)((u8 *)v->cap - (u8 *)oldbegin) >> 3;
            if (oldcap != 0) {
                u32 nb = (u32)oldcap * 8;
                if (nb != 0) func_002B2028(oldbegin);
                else {
                    u8 *base = D_0040E618;
                    *(void **)oldbegin = *(void **)(base - 4);
                    *(void **)(base - 4) = oldbegin;
                }
            }
        }
        v->end = newend;
        v->cap = newbuf + newcap;
        v->begin = newbuf;
    }
}
