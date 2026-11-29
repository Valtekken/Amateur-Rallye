extern u32 func_00152D28(void *, s32, void *);
extern void func_001E4D40(void *, void *);
extern void func_001E5AA8(u32, u32);
extern void func_001E5DE8(void *, s32);
extern u32 func_001EB688(u32, u32, u32, u32);
extern void func_001EB6E8(u32, u32, void *);
extern u32 func_001EB748(u32, u32, void *, u32);
extern u32 func_002B1FC0(s32, s32, s32 *);
extern void func_002B2028(void *);
extern u32 func_003D2910(s32);
extern void *D_0040E618[];

typedef struct { u32 unk0, unk4, unk8; } S;
#define DIV28(x) ((s32)((u32)(x) * 0xB6DB6DB7u) >> 2)

void func_001EB7A8(S *arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 sp20; u32 sp24 = arg2;
    u32 temp5, temp17, temp21, temp2_2, var18, var16, var4, t;
    s32 temp2, temp16, temp18, temp3, var17, var16_2;
    if (arg2 == 0) return;
    temp5 = arg0->unk4;
    if ((u32)DIV28(arg0->unk8 - temp5) >= arg2) {
        func_001E4D40(&sp20, arg3);
        temp17 = arg0->unk4;
        temp18 = DIV28(temp17 - arg1);
        if (sp24 >= (u32)temp18) {
            func_001EB748(temp17, sp24 - temp18, &sp20, 0);
            t = arg0->unk4 + ((sp24 - temp18) * 0x1C);
            arg0->unk4 = t;
            func_001EB688(arg1, temp17, t, 0);
            arg0->unk4 = arg0->unk4 + (temp18 * 0x1C);
            func_001EB6E8(arg1, temp17, &sp20);
        } else {
            func_001EB688(temp17 - (sp24 * 0x1C), temp17, temp17, 0);
            t = sp24 * 0x1C;
            var17 = temp17 - t;
            var16_2 = DIV28(var17 - arg1);
            arg0->unk4 = arg0->unk4 + t;
            if (var16_2 > 0) {
                var18 = temp17 - 0x1C;
                do {
                    var17 -= 0x1C;
                    func_001E5AA8(var18, var17);
                    var16_2 -= 1;
                    var18 -= 0x1C;
                } while (var16_2 > 0);
            }
            func_001EB6E8(arg1, (sp24 * 0x1C) + arg1, &sp20);
        }
        func_001E5DE8(&sp20, 2);
        return;
    }
    temp2 = DIV28(temp5 - arg0->unk0);
    temp16 = (s32)((u32)temp2 < arg2);
    sp20 = temp2;
    t = temp2 + *(u32 *)((temp16 == 0) ? &sp20 : &sp24);
    if (t == 0) var18 = 0;
    else {
        temp16 = t * 0x1C;
        if (temp16 == 0) {
            if (D_0040E618[0] != 0) { var18 = (u32)D_0040E618[0]; D_0040E618[0] = *(void**)D_0040E618[0]; }
            else var18 = func_00152D28(0, temp16, D_0040E618);
        } else {
            temp2_2 = func_002B1FC0(temp16, temp16, &sp20);
            var18 = temp2_2;
            if (temp2_2 == 0) var18 = func_003D2910(temp16);
        }
    }
    temp17 = arg0->unk4;
    temp21 = func_001EB688(arg1, arg0->unk4, func_001EB748(func_001EB688(arg0->unk0, arg1, var18, 0), sp24, arg3, 0), 0);
    var16 = arg0->unk0;
    temp17 = arg0->unk4;
    if (var16 < temp17) {
        var4 = var16;
        do { func_001E5DE8((void *)var4, 2); var16 += 0x1C; var4 = var16; } while (var16 < temp17);
    }
    temp3 = DIV28(arg0->unk8 - arg0->unk0);
    if (temp3 != 0) {
        if (temp3 * 0x1C != 0) func_002B2028((void *)arg0->unk0);
        else { *(void **)arg0->unk0 = D_0040E618[0]; D_0040E618[0] = (void *)arg0->unk0; }
    }
    arg0->unk4 = temp21;
    arg0->unk0 = var18;
    arg0->unk8 = (u32)((temp2 + *(u32 *)((temp16 == 0) ? &sp20 : &sp24)) * 0x1C + var18);
}
