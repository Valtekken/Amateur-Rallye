extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void func_00368E78(void **);
extern void *D_0042E8E8;

void func_00368EE0(s32 arg0, s32 arg1) {
    volatile s32 tmp[4];
    void *p;
    void *t;
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            void **pp = &D_0042E8E8;
            p = func_002B1FC0(0xC);
            if (!p) p = func_003D2910(0xC);
            *pp = p;
            *(void **)p = p;
            t = *pp;
            ((void **)t)[1] = t;
        } else {
            func_00368E78(&D_0042E8E8);
            func_002B2028(D_0042E8E8);
        }
    }
}
