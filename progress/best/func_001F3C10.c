extern void *D_002AD408(s32);
extern void func_001DF2B0(u32, u32, u32);
extern u32 func_001F25D0(void *);
extern void func_001F3FA8(void *, void *, u32, u32);
extern void func_0020F310(void *, void *, void *);
extern void func_00212688(void **, void *, u32 *);
extern void func_00212BA0(void **, void *, void **, u32 *);

typedef struct { u32 unk0, unk4, unk8, unkC, unk10, unk14; u8 pad[0x1E]; u32 unk34; } Item;
typedef struct { void *unk0; u32 unk4; u8 pad1[8]; void *unk10; u32 unk18; void *unk1C, *unk24; } A1;
typedef struct { u8 pad[0x18]; void *unk18; u8 pad2[0xC]; void *unk24; } A0;
typedef struct { void *vtable; } V;

void func_001F3C10(A0 *arg0, A1 *arg1, u32 arg2, u32 arg3) {
    void *sp0, *sp10, *sp20, *sp30, *sp60;
    u32 sp50, sp54, sp70, sp74;
    s32 i;
    void *p, *q, *r;
    void *(*fn)(void *);
    u32 var21 = arg2, var18 = arg3;
    void *child;
    if (arg1->unk18 != 0) {
        q = *(void **)((char *)arg1->unk10 + 0x1C);
        fn = (void *(*)(void *))q;
        p = fn((char *)arg1 + *(s16 *)((char *)arg1->unk10 + 0x18));
        if (p != 0) func_001F3FA8(arg0, p, var21, var18);
        child = arg1->unk0;
    } else {
        q = *(void **)((char *)arg1->unk10 + 0x1C);
        fn = (void *(*)(void *))q;
        p = fn((char *)arg1 + *(s16 *)((char *)arg1->unk10 + 0x18));
        if (p != 0) {
            q = *(void **)((char *)arg1->unk10 + 0x5C);
            fn = (void *(*)(void *))q;
            sp70 = (u32)fn((char *)arg1 + *(s16 *)((char *)arg1->unk10 + 0x58));
            r = D_002AD408(0xC);
            *(u32 *)r = 0; *(void **)((char *)r + 4) = 0; *(u32 *)((char *)r + 8) = 0;
            sp10 = 0;
            func_00212688(&sp10, (char *)arg0 + 0x24, &sp70);
            if (sp10 == *(void **)((char *)arg0 + 0x24) || sp70 < *(u32 *)((char *)sp10 + 0x10)) {
                sp60 = sp10; sp50 = sp70; sp54 = 0;
                func_00212BA0(&sp30, (char *)arg0 + 0x24, &sp60, &sp50);
                sp10 = sp30;
            }
            *(void **)((char *)sp10 + 0x14) = r;
            func_001DF2B0(var21, sp70, 0);
            var18 = sp70;
            for (i = 0; i < (s32)*(u32 *)((char *)p + 0x20); i++) {
                void *dst = *(void **)((char *)r + 4);
                void *src = *(void **)((char *)arg0 + 0x18);
                src = (char *)src + ((*(u32 *)((char *)p + 0x1C) + i) * 0x34);
                if (dst != *(void **)((char *)r + 8)) {
                    if (dst != 0) {
                        *(u32 *)dst = *(u32 *)src;
                        *(u32 *)((char *)dst + 4) = *(u32 *)((char *)src + 4);
                        *(u32 *)((char *)dst + 8) = *(u32 *)((char *)src + 8);
                        *(u32 *)((char *)dst + 0xC) = *(u32 *)((char *)src + 0xC);
                        *(u32 *)((char *)dst + 0x10) = *(u32 *)((char *)src + 0x10);
                        *(u32 *)((char *)dst + 0x1C) = *(u32 *)((char *)src + 0x1C);
                        *(u32 *)((char *)dst + 0x28) = *(u32 *)((char *)src + 0x28);
                    }
                    *(void **)((char *)r + 4) = (char *)dst + 0x34;
                } else func_0020F310(r, dst, src);
            }
        } else {
            q = *(void **)((char *)arg1->unk10 + 0x5C);
            fn = (void *(*)(void *))q;
            sp74 = func_001F25D0((char *)D_002AD408(0x24));
            sp0 = 0;
            func_00212688(&sp0, (char *)arg0 + 0x24, &sp74);
            if (sp0 == *(void **)((char *)arg0 + 0x24) || sp74 < *(u32 *)((char *)sp0 + 0x10)) {
                sp50 = sp0; sp54 = sp74; sp30 = 0;
                func_00212BA0(&sp20, (char *)arg0 + 0x24, &sp50, &sp54);
                sp0 = sp20;
            }
            r = D_002AD408(0xC);
            *(u32 *)r = 0; *(void **)((char *)r + 4) = 0; *(u32 *)((char *)r + 8) = 0;
            *(void **)((char *)sp0 + 0x14) = r;
            func_001DF2B0(var21, sp74, 0);
            var18 = sp74;
        }
        child = arg1->unk0;
    }
    while (child != 0) {
        func_001F3C10(arg0, child, var21, var18);
        child = *(void **)((char *)child + 4);
    }
}
