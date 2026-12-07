extern void func_003F93CC(void *, void *, s32);

void func_0023B820(void *unused, void *arg1, f32 f) {
    void *arg1_4 = (u8 *)arg1 + 4;
    void *begin = *(void **)arg1_4;
    void *arg1_plus_4 = (u8 *)arg1 + 4;
    void *end = *(void **)((u8 *)arg1_plus_4 + 4);
    s32 count = ((s32)end - (s32)begin) >> 2;
    if (count > 0) {
        void **lst = (void **)arg1_4;
        s32 i = 0;
        s32 c = count;
        void **l = lst;
        void *a1 = arg1;
        
        do {
            void **base = *(void **)((u8 *)a1 + 4);
            void *p = *(void **)((u8 *)base + (i << 2));
            if (*(s32 *)((u8 *)p + 0xDC) != 0) {
                if (f < *(f32 *)((u8 *)p + 0x18)) {
                    void *entry = (u8 *)base + (i << 2);
                    if ((u8 *)entry + 4 != l[1]) {
                        func_003F93CC(entry, (u8 *)entry + 4,
                                      (((s32)l[1] - (s32)((u8 *)entry + 4)) >> 2) << 2);
                    }
                    l[1] = (void *)((u8 *)l[1] - 4);
                } else {
                    i++;
                }
            } else {
                i++;
            }
            c--;
        } while (c != 0);
    }
}
