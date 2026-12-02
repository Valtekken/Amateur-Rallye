extern s32 func_002015D8(void);
extern void func_002015C0(s32);
extern s32 func_001D6BB0(void);
extern void func_001D6A68(s32);
extern void func_002FD0A8(void *, s32);
extern void D_002AD390(void *);

typedef void (*Dtor)(void *, s32);

void func_002DC3B8(void *arg0) {
    u8 *a = (u8 *)arg0;
    void **t6;

    if (*(void **)(a + 4) != 0) {
        func_002015C0(func_002015D8());
        t6 = *(void ***)(a + 4);
        if (t6 != 0) {
            void **t2 = *(void ***)t6;
            (*(Dtor *)((u8 *)t2 + 0xC))((u8 *)t6 + *(s16 *)((u8 *)t2 + 8), 3);
        }
        *(void **)(a + 4) = 0;
    }
    if (*(void **)(a + 8) != 0) {
        func_002015C0(func_002015D8());
        t6 = *(void ***)(a + 8);
        if (t6 != 0) {
            void **t2 = *(void ***)t6;
            (*(Dtor *)((u8 *)t2 + 0xC))((u8 *)t6 + *(s16 *)((u8 *)t2 + 8), 3);
        }
        *(void **)(a + 8) = 0;
    }
    if (*(s32 *)(a + 0xC) != 0) {
        func_001D6A68(func_001D6BB0());
        *(s32 *)(a + 0xC) = 0;
        *(s32 *)(a + 0x10) = 0;
    }
    if (*(s32 *)a != 0) {
        func_002FD0A8(*(void **)a, 3);
        *(s32 *)a = 0;
    }
    t6 = *(void ***)(a + 0x14);
    if (t6 != 0) {
        void **t2 = *(void ***)((u8 *)t6 + 0x148);
        (*(Dtor *)((u8 *)t2 + 0xC))((u8 *)t6 + *(s16 *)((u8 *)t2 + 8), 3);
        *(void **)(a + 0x14) = 0;
    }
    if (*(s32 *)(a + 0x18) != 0) {
        D_002AD390(*(void **)(a + 0x18));
        *(s32 *)(a + 0x18) = 0;
    }
}
