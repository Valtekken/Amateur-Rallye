typedef struct { u16 a; u16 pad; s32 id; } Ref;
typedef struct { Ref *begin; Ref *end; Ref *cap; } RVec;

extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void func_002B2028(void *);
extern void *func_00152D28(s32);
extern s32 D_0040E618[];
extern s32 D_004262D0[];

extern Ref *func_002C5D58(Ref *first, Ref *last, Ref *result, s32);
extern Ref *func_002C5E28(Ref *p, s32 n, Ref *v);
extern void func_002C5DC8(Ref *p, Ref *e, Ref *v);
extern void func_002C67F8(Ref *p, s32);
extern void func_002C6AF8(Ref *p, Ref *v);

static inline void addref(Ref *v)
{
    s32 id = v->id;
    if (id >= 0) {
        u8 *tbl = *(u8 **)D_004262D0;
        u8 *objs = *(u8 **)(D_004262D0 + 0x24);
        s32 *obj = (s32 *)(objs + ((*(s32 *)(tbl + id * 4)) << 3));
        obj[1] += 1;
    }
}

void func_002E1A08(RVec *arg0, Ref *arg1, u32 arg2, Ref *arg3)
{
    u32 count = arg2;
    if (count == 0) return;

    if ((u32)((s32)((u8 *)arg0->cap - (u8 *)arg0->end) >> 3) < count) {
        s32 cur = (s32)((u8 *)arg0->end - (u8 *)arg0->begin) >> 3;
        s32 sp14 = (s32)count;
        s32 sp10 = cur;
        {
            s32 n;
            Ref *nbuf;
            Ref *t1;
            s32 var_21;
            if ((u32)cur < count) n = sp14; else n = sp10;
            n = cur + n;
            var_21 = n * 8;
            if (n != 0) {
                if (var_21 != 0) {
                    nbuf = (Ref *)func_002B1FC0(var_21);
                    if (nbuf == 0) nbuf = (Ref *)func_003D2910(var_21);
                } else {
                    s32 *base = (s32 *)(s32)D_0040E618;
                    s32 p = *(s32 *)(base - 1);
                    if (p != 0) { nbuf = (Ref *)(s32)p; *(s32 *)(base - 1) = *(s32 *)(s32)p; }
                    else nbuf = (Ref *)func_00152D28(0);
                }
            } else { nbuf = 0; var_21 = 0; }
            {
                Ref *oldend = arg0->end;
                t1 = func_002C5D58(arg1, arg0->end,
                        func_002C5E28(func_002C5D58(arg0->begin, arg1, nbuf, 0),
                                      sp14, arg3),
                        0);
                {
                    Ref *q = arg0->begin;
                    while (q < oldend) { func_002C67F8(q, 2); q++; }
                }
                {
                    Ref *b = arg0->begin;
                    s32 on = (s32)((u8 *)arg0->cap - (u8 *)b) >> 3;
                    if (on != 0) {
                        if ((on * 8) != 0) func_002B2028(b);
                        else { s32 *base = (s32 *)(s32)D_0040E618; *(s32 *)b = *(s32 *)(base - 1); *(s32 *)(base - 1) = (s32)b; }
                    }
                }
                arg0->end = t1;
                arg0->cap = (Ref *)((u8 *)nbuf + var_21);
                arg0->begin = nbuf;
            }
        }
        return;
    }

    /* capacity sufficient */
    {
        Ref valcopy = *arg3;
        Ref *oldend = arg0->end;
        s32 after = (s32)((u8 *)oldend - (u8 *)arg1) >> 3;
        addref(arg3);
        if (count < (u32)after) {
            s32 k = (s32)count;
            Ref *s1;
            Ref *s2 = oldend;
            s32 m;
            func_002C5D58(oldend - k, oldend, oldend, 0);
            arg0->end = oldend + k;
            s1 = oldend - k;
            m = (s32)((u8 *)s1 - (u8 *)arg1) >> 3;
            if (m > 0) {
                s2 = s2 - 1;
                do {
                    s1 = s1 - 1;
                    func_002C6AF8(s2, s1);
                    m -= 1;
                    s2 = s2 - 1;
                } while (m > 0);
            }
            func_002C5DC8(arg1, arg1 + k, &valcopy);
        } else {
            s32 extra = (s32)count - after;
            Ref *t;
            func_002C5E28(oldend, extra, &valcopy);
            arg0->end = oldend + extra;
            t = func_002C5D58(arg1, oldend, arg0->end, 0);
            arg0->end = t + after;
            func_002C5DC8(arg1, oldend, &valcopy);
        }
        func_002C67F8(&valcopy, 2);
    }
}
