typedef struct Holder { u8 pad[0x50]; u8 *p; } Holder;
typedef struct El8 { void *p; s32 stamp; } El8;

typedef struct Obj {
    u8 pad0[0x14];
    u8 *begin;
    u8 *end;
    s32 pad1c;
    s32 stamp;
} Obj;

extern void func_002C6528(void *, void *, s32, void *);
extern void **func_002DDA20(void *);
extern void *func_00303038(void *, void *);
extern s32 func_002E3630(void *, void *);

s32 func_002E4158(void *arg0, Holder *arg1)
{
    Obj *o;
    u8 *key;
    u8 *k;
    s32 n;
    void *res;

    o = *(Obj **)func_002DDA20(arg0);
    res = NULL;
    key = arg1->p;
    k = key + 0xC;
    n = *(s32 *)k;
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
                *(s32 *)e = (s32)func_00303038(o, k);
                *(s32 *)(e + 4) = o->stamp;
            }
            res = *(void **)e;
        }
    }
    if (res != NULL) {
        if (*(s32 *)((u8 *)res + 0x34) != 0)
            return func_002E3630(arg0, arg1);
    }
    return 0;
}
