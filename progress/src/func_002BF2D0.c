typedef void (*VFunc)(void *, s32);

extern s32 func_002BF110(void *);
extern void func_002B2028(void *);

void func_002BF2D0(void *arg0, s32 arg1) {
    if (func_002BF110(arg0) != 0) {
        void *v = *(void **)((char *)arg0 + 0xC);
        VFunc fn = *(VFunc *)((char *)v + 0x34);

        fn((char *)arg0 + *(s16 *)((char *)v + 0x30), arg1);
        if (arg1 != 0) {
            void *p = *(void **)((char *)arg0 + 4);

            if (p != 0) {
                func_002B2028(p);
                *(void **)((char *)arg0 + 4) = 0;
            }
        }
    }
}
