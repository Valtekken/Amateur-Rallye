extern void D_002AD390(void *);
extern void func_001D2488(void *, void *);
extern void func_001D2CD8(void **, s32);
extern void func_001D2F20(s32, void *, void **);
extern void func_001D2FE0(void *);
extern void func_001D3048(void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *D_0040E618[];
extern s32 D_00477F90, D_00477F98;

typedef struct { u32 unk0, unk4; } Vec;
typedef struct { u32 pad; void *unk4, *unk8; } Arg1;
typedef struct { void *unk0, *unk4; } Node;

void func_001F8838(Vec *arg0, Arg1 *arg1) {
    u32 sp0 = 0, sp4 = 0, sp8 = 0;
    u32 sp20, sp24, sp28, sp30, sp40, sp50, sp60, sp70;
    void *p, *n, *n2;
    u32 i = 0, count, k;
    if ((u32)((s32)(arg0->unk4 - arg0->unk0) >> 2) >= 2u) {
    p = (void *)(arg0->unk0 + 4);
    func_001D2FE0(p);
    func_001D3048(p);
    func_001D2F20(arg0->unk0 + 4, &D_00477F90, &sp0);
    count = (s32)(sp4 - sp0) >> 2;
    if (count != 0) {
        while (i < count) {
            sp20 = 0; sp24 = 0; sp28 = 0;
            func_001D2F20(sp0 + i * 4, &D_00477F98, &sp20);
            func_001D2488(&sp30, (void *)sp20);
            func_001D2FE0((void *)&sp30);
            func_001D3048((void *)&sp30);
            sp50 = (u32)arg1->unk4;
            n = func_002B1FC0(0xC);
            if (n == 0) n = func_003D2910(0xC);
            if (*(void **)((char *)n + 8) != 0) func_001D2488((void *)((char *)n + 8), (void *)&sp30);
            ((Node *)n)->unk0 = (void *)sp50;
            ((Node *)n)->unk4 = *(void **)((char *)sp50 + 4);
            **(void ***)((char *)sp50 + 4) = n;
            *(void **)((char *)sp50 + 4) = n;
            sp40 = 0;
            if ((u32)((s32)(sp24 - sp20) >> 2) >= 2u) {
                func_001D2CD8((void **)&sp40, *(s32 *)((char *)sp20 + 4));
                func_001D2FE0((void *)&sp40);
                func_001D3048((void *)&sp40);
            }
            sp70 = (u32)arg1->unk8;
            n2 = func_002B1FC0(0xC);
            if (n2 == 0) n2 = func_003D2910(0xC);
            if (*(void **)((char *)n2 + 8) != 0) func_001D2488((void *)((char *)n2 + 8), (void *)&sp40);
            ((Node *)n2)->unk0 = (void *)sp70;
            ((Node *)n2)->unk4 = *(void **)((char *)sp70 + 4);
            **(void ***)((char *)sp70 + 4) = n2;
            *(void **)((char *)sp70 + 4) = n2;
            sp60 = (u32)n2;
            D_002AD390((void *)sp40);
            D_002AD390((void *)sp30);
            {
                u32 q = sp20;
                while (q < sp24) { D_002AD390((void *)*(u32 *)q); q += 4; }
            }
            k = (s32)(sp28 - sp20) >> 2;
            if (k != 0) {
                if (k * 4 == 0) { *(void **)sp20 = D_0040E618[0]; D_0040E618[0] = (void *)sp20; }
                else func_002B2028((void *)sp20);
            }
            i++;
        }
    }
    {
        u32 q = sp0;
        while (q < sp4) { D_002AD390((void *)*(u32 *)q); q += 4; }
    }
    k = (s32)(sp8 - sp0) >> 2;
    if (k != 0) {
        if (k * 4 != 0) func_002B2028((void *)sp0);
        else { *(void **)sp0 = D_0040E618[0]; D_0040E618[0] = (void *)sp0; }
    }
    }
}
