typedef struct { s32 a; char *b; } Elem;
typedef struct { Elem *begin; Elem *end; Elem *cap; } Vec;

extern void func_001D2488(s32 *arg0, s32 *arg1);
extern void func_001D2CD8(s32 *p, s32 s);
extern Elem *func_001EAE10(Elem *arg0, Elem *arg1, Elem *arg2, s32 arg3);
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void func_002B2028(void *);
extern void *func_00152D28(s32);
extern void D_002AD390(void *);
extern s32 D_0040E618[];

void func_0026E7B0(Vec *v, Elem *arg1, Elem *arg2)
{
    Elem *end = v->end;
    if (end != v->cap) {
        if (end != 0) {
            end->a = (end - 1)->a;
            func_001D2488((s32 *)&end->b, (s32 *)&(end - 1)->b);
        }
        v->end = end + 1;
        {
            Elem tmp;
            tmp.a = arg2->a;
            func_001D2488((s32 *)&tmp.b, (s32 *)&arg2->b);
            {
                Elem *s1 = v->end - 2;
                s32 n = (s32)((u8 *)s1 - (u8 *)arg1) >> 3;
                Elem *s2 = v->end - 1;
                if (n > 0) {
                    s1 = s1 - 1;
                    do {
                        s2 = s2 - 1;
                        s2->a = s1->a;
                        func_001D2CD8((s32 *)&s2->b, (s32)s1->b);
                        s1 = s1 - 1;
                        n -= 1;
                    } while (n > 0);
                }
                arg1->a = tmp.a;
                func_001D2CD8((s32 *)&arg1->b, (s32)tmp.b);
                D_002AD390(tmp.b);
            }
        }
        return;
    }
    {
        s32 count = (s32)((u8 *)end - (u8 *)v->begin) >> 3;
        s32 n = count ? count * 2 : 1;
        u32 nbytes = (u32)(n * 8);
        Elem *buf;
        if (n != 0) {
            if (nbytes != 0) {
                buf = (Elem *)func_002B1FC0(nbytes);
                if (buf == 0) buf = (Elem *)func_003D2910(nbytes);
            } else {
                s32 *base = (s32 *)(s32)D_0040E618;
                s32 p = *(s32 *)(base - 1);
                if (p != 0) {
                    buf = (Elem *)(s32)p;
                    *(s32 *)(base - 1) = *(s32 *)(s32)p;
                } else {
                    buf = (Elem *)func_00152D28(0);
                }
            }
        } else {
            buf = 0;
            nbytes = 0;
        }
        {
            Elem *cur = func_001EAE10(v->begin, arg1, buf, 0);
            if (cur != 0) {
                cur->a = arg2->a;
                func_001D2488((s32 *)&cur->b, (s32 *)&arg2->b);
            }
            {
                Elem *newend = func_001EAE10(arg1, v->end, cur + 1, 0);
                Elem *q = v->begin;
                Elem *e = v->end;
                s32 oldn;
                while (q < e) { D_002AD390(q->b); q++; }
                oldn = (s32)((u8 *)v->cap - (u8 *)v->begin) >> 3;
                if (oldn != 0) {
                    if ((oldn * 8) != 0) func_002B2028(v->begin);
                    else {
                        s32 *base = (s32 *)(s32)D_0040E618;
                        *(s32 *)v->begin = *(s32 *)(base - 1);
                        *(s32 *)(base - 1) = (s32)v->begin;
                    }
                }
                v->end = newend;
                v->cap = (Elem *)((u8 *)buf + nbytes);
                v->begin = buf;
            }
        }
    }
}
