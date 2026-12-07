extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, void *);
extern void func_003F93CC(void *, void *, s32);
extern void func_00197D00(void *, s32);

#define BEG(s1) (*(void ***)((s1) + 0))
#define END(s1) (*(void ***)((s1) + 4))

void func_00198070(void *arg0) {
    u8 *s1 = (u8 *)arg0;
    s32 i = 0;
    s32 n = (s32)(END(s1) - BEG(s1));
    if (n != 0) {
        do {
            void **base = BEG(s1);
            s32 off = i << 2;
            void *elem = *(void **)((u8 *)base + off);
            if (elem != 0) {
                void *obj = *(void **)elem;
                if (*(s32 *)((u8 *)obj + 0x20) == 0) {
                    void *x = func_0021E9C0(func_0021F4B0(), (u8 *)obj + 0x1C);
                    *(void **)((u8 *)obj + 0x20) = x;
                    if (x == 0) {
                        void **dst = (void **)((u8 *)BEG(s1) + off);
                        void **src = dst + 1;
                        void **end = END(s1);
                        if (src != end) {
                            s32 bytes = ((s32)(end - src)) << 2;
                            func_003F93CC(dst, src, bytes);
                        }
                        END(s1) = END(s1) - 1;
                        func_00197D00(elem, 3);
                    }
                }
            }
            i++;
            n = (s32)(END(s1) - BEG(s1));
        } while ((u32)i < (u32)n);
    }
}
