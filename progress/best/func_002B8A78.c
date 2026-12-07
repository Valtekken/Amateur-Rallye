extern void func_002B8800(void *);
extern void func_002BC1C8(void *, s32, void *);
extern unsigned char D_00428868[];

typedef struct {
    char pad0[0xC];
    void *c;
    void *p10;
    s32 f14;
    char pad18[0xC];
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
} A;

s32 func_002B8A78(A *a0, s32 arg1) {
    s32 ret = 0;
    if (a0->f24 != 0) {
        s32 diff = arg1 - a0->f2C;
        if (diff >= 0 && diff < a0->f34) {
            a0->f30 = diff;
        } else {
            s32 rem = arg1 % a0->f28;
            s32 base = arg1 - rem;
            void *p10 = a0->p10;
            if (*(s32 *)p10 != 0) {
                func_002BC1C8(p10, base, D_00428868);
            } else {
                void *obj = a0->c;
                void *vptr = *(void **)((char *)obj + 8);
                s32 (*fn)(void *, s32, s32, void *) = *(void **)((char *)vptr + 0x54);
                s16 adj = *(s16 *)((char *)vptr + 0x50);
                fn((char *)obj + adj, a0->f14, base, D_00428868);
            }
            a0->f2C = base;
            a0->f34 = 0;
            func_002B8800(a0);
            a0->f30 = rem;
        }
    } else {
        void *obj = a0->c;
        void *vptr = *(void **)((char *)obj + 8);
        s32 (*fn)(void *, s32, s32, void *) = *(void **)((char *)vptr + 0x54);
        s16 adj = *(s16 *)((char *)vptr + 0x50);
        ret = fn((char *)obj + adj, a0->f14, arg1, D_00428868);
    }
    return ret;
}
