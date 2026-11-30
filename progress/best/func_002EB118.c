typedef struct { f32 a; f32 b; } F2;
typedef struct { F2 *begin; F2 *end; F2 *cap; } F2Vec;

extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void func_002B2028(void *);
extern void *func_00152D28(s32);
extern s32 D_0040E618[];

extern F2 *func_00156260(F2 *first, F2 *last, F2 *result, s32);
extern F2 *func_002C5A08(F2 *first, F2 *last, F2 *result, s32);

void func_002EB118(F2Vec *arg0, F2 *arg1, F2 *arg2, F2 *arg3)
{
    s32 sp0;
    s32 sp4;
    F2 *end;
    s32 count;
    s32 after;

    if (arg2 == arg3) return;

    count = (s32)((u8 *)arg3 - (u8 *)arg2) >> 3;
    end = arg0->end;
    sp0 = count;

    if ((u32)((s32)((u8 *)arg0->cap - (u8 *)end) >> 3) >= (u32)count) {
        /* capacity sufficient */
        after = (s32)((u8 *)end - (u8 *)arg1) >> 3;
        if ((u32)count < (u32)after) {
            s32 k = count * 8;
            F2 *s1;
            F2 *s2 = end;
            s32 m;
            func_00156260(end - count, end, end, 0);
            arg0->end = (F2 *)((u8 *)end + k);
            s1 = (F2 *)((u8 *)end - k);
            m = (s32)((u8 *)s1 - (u8 *)arg1) >> 3;
            if (m > 0) {
                s2 = s2 - 1;
                do {
                    s1 = s1 - 1;
                    s2 = s2 - 1;
                    s2->a = s1->a;
                    s2->b = s1->b;
                    m -= 1;
                } while (m > 0);
            }
            /* copy count F2s from arg2 */
            {
                F2 *src = arg2;
                F2 *dst = arg1;
                s32 c = (s32)k >> 3;
                if (c > 0) {
                    do {
                        dst->a = src->a;
                        dst->b = src->b;
                        src += 1;
                        dst += 1;
                        c -= 1;
                    } while (c > 0);
                }
            }
        } else {
            s32 after8 = after * 8;
            F2 *first = (F2 *)((u8 *)arg2 + after8);
            F2 *t = func_002C5A08(first, arg3, end, 0);
            s32 extra = count - after;
            arg0->end = (F2 *)((u8 *)arg0->end + extra * 8);
            func_00156260(arg1, end, arg0->end, 0);
            arg0->end = (F2 *)((u8 *)arg0->end + after8);
            /* copy after F2s from arg2 */
            {
                F2 *src = arg2;
                F2 *dst = arg1;
                s32 c = after;
                if (c > 0) {
                    do {
                        dst->a = src->a;
                        dst->b = src->b;
                        src += 1;
                        dst += 1;
                        c -= 1;
                    } while (c > 0);
                }
            }
            (void)t;
        }
    } else {
        /* grow */
        s32 cur = (s32)((u8 *)end - (u8 *)arg0->begin) >> 3;
        s32 n;
        F2 *nbuf;
        s32 bytes;
        sp4 = cur;
        if ((u32)cur < (u32)count) n = sp0; else n = sp4;
        n = cur + n;
        bytes = n * 8;
        if (n != 0) {
            if (bytes != 0) {
                nbuf = (F2 *)func_002B1FC0(bytes);
                if (nbuf == 0) nbuf = (F2 *)func_003D2910(bytes);
            } else {
                s32 *base = (s32 *)(s32)D_0040E618;
                s32 p = *(s32 *)(base - 1);
                if (p != 0) { nbuf = (F2 *)(s32)p; *(s32 *)(base - 1) = *(s32 *)(s32)p; }
                else nbuf = (F2 *)func_00152D28(0);
            }
        } else { nbuf = 0; bytes = 0; }
        {
            F2 *oldend = arg0->end;
            F2 *t = func_00156260(arg1, arg0->end,
                        func_002C5A08(arg2, arg3,
                            func_00156260(arg0->begin, arg1, nbuf, 0), 0),
                        0);
            F2 *b = arg0->begin;
            s32 on;
            while (b < oldend) { b++; }
            b = arg0->begin;
            on = (s32)((u8 *)arg0->cap - (u8 *)b) >> 3;
            if (on != 0) {
                if ((on * 8) != 0) func_002B2028(b);
                else { s32 *base = (s32 *)(s32)D_0040E618; *(s32 *)b = *(s32 *)(base - 1); *(s32 *)(base - 1) = (s32)b; }
            }
            arg0->end = t;
            arg0->cap = (F2 *)((u8 *)nbuf + bytes);
            arg0->begin = nbuf;
        }
    }
}
