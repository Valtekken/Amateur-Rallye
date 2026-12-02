extern void *D_00476780;
extern void *func_001D21D8(void);
extern void func_003F93CC(void *dst, void *src, u32 n);
extern void D_002AD390(void *);

typedef struct VecPtr {
    void **begin;
    void **end;
    void **cap;
} VecPtr;

void func_001D2040(void *arg0, s32 arg1) {
    VecPtr *v;
    void **it;

    *(void **)arg0 = &D_00476780;
    v = (VecPtr *)func_001D21D8();

    it = v->begin;
    if (it == v->end)
        goto flag;

loop:
    if (*it != arg0)
        goto next;
    {
        void **next2 = it + 1;
        void **end = v->end;
        if (next2 == end)
            goto skipmemmove;
        func_003F93CC(it, next2, (u32)(((s32)((u8 *)end - (u8 *)next2)) >> 2 << 2));
skipmemmove:
        v->end = v->end - 1;
    }
    goto flag;

next:
    it++;
    if (it != v->end)
        goto loop;

flag:
    if (arg1 & 1)
        D_002AD390(arg0);
}
