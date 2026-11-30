typedef struct { u8 data[24]; } E;

typedef struct { E *begin; E *end; E *cap; } Vec;

extern u8 D_0040E618[];

void *func_002B1FC0(u32);
void *func_003D2910(u32);
void *func_00152D28(u32);
void func_002B2028(void *);
E *func_002C5160(E *, E *, E *, s32);

void func_003089F8(Vec *v, E *pos, E *x)
{
    if (v->end != v->cap) {
        /* vector not full */
        if (v->end != NULL) {
            *v->end = *(v->end - 1);
        }
        {
            E tmp = *x;
            E *dst;
            E *src;
            s32 n;
            src = v->end - 1;
            n = src - pos;
            dst = v->end;
            v->end = v->end + 1;
            for (; n > 0; n--) {
                dst--;
                src--;
                *dst = *src;
            }
            *pos = tmp;
        }
    } else {
        /* full: reallocate */
        E *begin = v->begin;
        s32 cap = v->end - begin;
        s32 newcap = cap ? cap * 2 : 1;
        E *newbuf = NULL;
        E *mid;
        E *newend;
        E *p;
        if (newcap != 0) {
            u32 nbytes = (u32)newcap * sizeof(E);
            if (nbytes != 0) {
                newbuf = func_002B1FC0(nbytes);
                if (newbuf == NULL) newbuf = func_003D2910(nbytes);
            } else {
                u8 *base = D_0040E618;
                void *r = *(void **)(base - 4);
                if (r != NULL) { *(void **)(base - 4) = *(void **)r; newbuf = r; }
                else newbuf = func_00152D28(0);
            }
        }
        mid = func_002C5160(v->begin, pos, newbuf, 0);
        if (mid != NULL) *mid = *x;
        newend = func_002C5160(pos, v->end, mid + 1, 0);
        for (p = v->begin; p < v->end; p++) { }
        if (v->cap - v->begin != 0) {
            u32 nbytes = (u32)(v->cap - v->begin) * sizeof(E);
            if (nbytes != 0) func_002B2028(v->begin);
            else {
                u8 *base = D_0040E618;
                *(void **)v->begin = *(void **)(base - 4);
                *(void **)(base - 4) = v->begin;
            }
        }
        v->end = newend;
        v->begin = newbuf;
        v->cap = newbuf + newcap;
    }
}
