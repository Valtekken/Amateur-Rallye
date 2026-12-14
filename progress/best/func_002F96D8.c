extern void *func_003F93CC(void *, void *, s32);
extern void func_002F97A8(void *, void *);
extern void func_00377378(void *, void *, void *);

typedef struct Vec96D8 { void **begin; void **cur; void **end; } Vec96D8;
typedef struct S96D8 {
    u8 pad0[0x3C];
    void *f3C;
    u8 *f40;
    u8 pad1[8];
    Vec96D8 vec;
} S96D8;
typedef struct Elem96D8 { u8 pad[8]; s32 f8; s32 fC; } Elem96D8;

void func_002F96D8(S96D8 *arg0, void *arg1) {
    Vec96D8 *v = &arg0->vec;
    void **begin = v->begin;
    void **cur = v->cur;
    func_003F93CC(begin, cur, 0);
    v->cur = (void **)((s32)v->cur - ((s32)cur - (s32)begin));
    func_002F97A8(arg0, arg1);
    {
        Vec96D8 *v2 = v;
        void **p = v->begin;
        if (p != v->cur) {
            do {
                Elem96D8 *elem = (Elem96D8 *)*p;
                u8 *addr = arg0->f40 + (elem->f8 << 4) + (elem->fC << 2);
                *(s32 *)addr = 0;
                func_00377378(arg0->f3C, elem, addr);
                p++;
            } while (p != v2->cur);
        }
    }
}
