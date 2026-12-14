typedef struct Arg1 {
    u8 pad[0xC];
    s32 n;
} Arg1;

typedef struct Obj {
    u8 pad0[0x14];
    u8 *begin;
    u8 *end;
    u8 pad1[4];
    u32 stamp;
} Obj;

typedef struct El8 {
    void *p;
    s32 stamp;
} El8;

extern void **func_002DDA20(void);
extern void func_002C6528(void *, void *, s32, void *);
extern void *func_00303038(void *, void *);
extern s32 func_00371148(s32);

s32 func_00330088(void *arg0, Arg1 *arg1)
{
    Obj *o;
    void *res;
    s32 n;
    u8 *key;

    if (arg1->n == 0)
        return 0;
    key = (u8 *)arg1 + 0xC;
    o = *(Obj **)func_002DDA20();
    n = arg1->n;
    res = NULL;
    if (n != 0) {
        u8 **p = &o->begin;
        if (n >= (s32)((p[1] - p[0]) >> 3)) {
            El8 x;
            u32 newcap;
            u32 cap;
            x.p = NULL;
            x.stamp = 0;
            newcap = (n + 0x20) & ~0x1F;
            cap = (p[1] - p[0]) >> 3;
            if (newcap < cap) {
                u8 *i = p[0] + newcap * 8;
                u8 *last = p[1];
                s32 diff = p[1] - i;
                while (i < p[1])
                    i += 8;
                p[1] = last - diff;
            } else {
                func_002C6528(p, p[1], newcap - cap, &x);
            }
        }
        {
            u8 *e = o->begin + n * 8;
            if (*(s32 *)(e + 4) != o->stamp) {
                *(s32 *)e = func_00303038(o, key);
                *(s32 *)(e + 4) = o->stamp;
            }
            res = *(void **)e;
        }
    }
    if (res != NULL)
        return func_00371148((s32)res);
    return 0;
}
