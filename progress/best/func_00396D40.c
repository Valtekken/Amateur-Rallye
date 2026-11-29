extern void *func_00152B80(u32, u32 *);
extern void *func_002B1FC0(s32);
extern s32 func_003A32A8(u32);
extern s32 func_003A3E70(u32);
extern void *func_003D2F68(s32);
extern u32 D_0040E618[];
extern u32 D_0040E66C;
extern u32 D_0040E670;
extern u32 D_0040E674;

u32 *func_00396D40(u32 arg0, u32 *arg1) {
    u32 sp0 = arg0, *sp4 = arg1;
    u32 *sp8;
    u32 spC, sp10;
    s32 sp14;
    u32 **sp18, **sp1C;
    u32 *sp20;

    spC = sp0 * *sp4;
    sp10 = D_0040E670 - D_0040E66C;
    if (sp10 >= spC) {
        sp8 = (u32 *)D_0040E66C;
        D_0040E66C += spC;
        return sp8;
    }
    if (sp10 >= sp0) {
        *sp4 = sp10 / sp0;
        spC = sp0 * *sp4;
        sp8 = (u32 *)D_0040E66C;
        D_0040E66C += spC;
        return sp8;
    }
    sp14 = (s32)(spC * 2) + func_003A3E70(D_0040E674 >> 4);
    if (sp10 != 0) {
        sp18 = (u32 **)((char *)D_0040E618 + func_003A32A8(sp10) * 4);
        *(u32 **)&D_0040E66C = *sp18;
        *sp18 = (u32 **)(u32)D_0040E66C;
    }
    D_0040E66C = (u32)func_002B1FC0(sp14);
    if (D_0040E66C == 0) {
        sp18 = (u32 **)(u32)sp0;
        while (sp18 != 0) {
            D_0040E670 = 0;
            D_0040E66C = (u32)func_003D2F68(sp14);
            goto block_18;
            sp1C = (u32 **)((char *)D_0040E618 + func_003A32A8((u32)(u32**)sp18) * 4);
            sp20 = *sp1C;
            if (sp20 != 0) {
                *sp1C = (u32 **)*sp20;
                D_0040E66C = (u32)sp20;
                D_0040E670 = D_0040E66C + (u32)(u32**)sp18;
                return (u32 *)func_00152B80(sp0, sp4);
            }
            sp18 = (u32 **)((char *)sp18 + 8);
        }
    }
block_18:
    D_0040E674 += (u32)sp14;
    D_0040E670 = D_0040E66C + (u32)sp14;
    return (u32 *)func_00152B80(sp0, sp4);
}
