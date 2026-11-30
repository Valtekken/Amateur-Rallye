typedef struct { void *p0; s32 i4; void *p8; } S0;
typedef struct { s32 i0; s32 i4; } S3;

extern void *D_0040E614;

extern u32 func_00152D28(s32, u32, void*, u32);
extern void func_00219DA8(s32, s32);
extern u32 func_00275B08(u32, u32, u32, s32);
extern void func_00275C30(u32, u32, void*);
extern u32 func_00275C90(u32, u32, void*, s32);
extern u32 func_002B1FC0(s32, u32, s32*, u32);
extern void func_002B2028(void*);
extern u32 func_003D2910(s32);
extern void func_003F93CC(void*, s32, s32);

void func_00275DB8(S0 *arg0, u32 arg1, u32 arg2, S3 *arg3) {
    u32 sp24;
    u32 temp_7;
    s32 temp_2;
    u32 temp_5;
    s32 sp20;
    s32 temp_23;
    void *var_19;
    s32 temp_16;
    u32 t;
    u32 temp_17;
    u32 temp_21;
    void *var_16;
    void *temp_4;
    s32 temp_2_3;
    void *temp_4_2;
    s32 temp_3;
    s32 temp_2_4;
    s32 sp8;
    void *var_17;
    s32 var_18;
    u32 temp_5_2;
    void *sp0;
    s32 sp4;
    u32 temp_16_2;
    u32 temp_18;
    s32 temp_17_2;
    u32 temp_3_2;
    s32 var_16_2;
    void *var_19_2;
    u32 temp_3_3;
    s32 temp_2_6;
    void *sp;
    void *var_17_2;

    sp24 = arg2;
    if (arg2 != 0) {
        temp_7 = (u32)arg0->i4;
        if ((u32)(((s32)((u32)arg0->p8 - temp_7) * (s32)0xAAAAAAAB) >> 2) < arg2) {
            temp_2 = (s32)(((s32)(temp_7 - (u32)arg0->p0) * (s32)0xAAAAAAAB) >> 2);
            temp_5 = (u32)temp_2 < arg2;
            sp20 = temp_2;
            temp_23 = temp_2 + (temp_5 ? (s32)sp24 : sp20);
            if (temp_23 != 0) {
                temp_16 = temp_23 * 0xC;
                if (temp_16 != 0) {
                    t = func_002B1FC0(temp_16, temp_5, &sp20, temp_7);
                    var_19 = (void*)t;
                    if (t == 0) var_19 = (void*)func_003D2910(temp_16);
                } else if (D_0040E614 != NULL) {
                    var_19 = D_0040E614;
                    D_0040E614 = *(void**)D_0040E614;
                } else {
                    var_19 = (void*)func_00152D28(0, temp_5, D_0040E614, temp_7);
                }
            } else {
                var_19 = NULL;
            }
            temp_17 = (u32)arg0->i4;
            temp_21 = func_00275B08(arg1, temp_17, func_00275C90(func_00275B08((u32)arg0->p0, arg1, (u32)var_19, 0), sp24, arg3, 0), 0);
            var_16 = arg0->p0;
            if ((u32)var_16 < temp_17) {
                do {
                    temp_4 = *(void**)var_16;
                    temp_2_3 = (s32)((u32)*(void**)((u8*)var_16+8) - (u32)temp_4) >> 2;
                    if (temp_2_3 != 0) {
                        if ((temp_2_3 * 4) == 0) {
                            *(void**)temp_4 = D_0040E614;
                            D_0040E614 = temp_4;
                        } else {
                            func_002B2028(temp_4);
                        }
                    }
                    var_16 = (void*)((u8*)var_16 + 0xC);
                } while ((u32)var_16 < temp_17);
            }
            temp_4_2 = arg0->p0;
            temp_3 = (s32)(((u32)arg0->p8 - (u32)temp_4_2) * 0xAAAAAAAB) >> 2;
            if (temp_3 != 0) {
                if ((temp_3 * 0xC) != 0) {
                    func_002B2028(temp_4_2);
                } else {
                    *(void**)temp_4_2 = D_0040E614;
                    D_0040E614 = temp_4_2;
                }
            }
            arg0->i4 = temp_21;
            arg0->p0 = var_19;
            arg0->p8 = (void*)((u32)var_19 + temp_23 * 0xC);
        } else {
            sp0 = NULL;
            sp4 = 0;
            temp_2_4 = (s32)(arg3->i4 - arg3->i0) >> 2;
            sp8 = 0;
            if (temp_2_4 != 0) {
                var_18 = temp_2_4 * 4;
                if (var_18 != 0) {
                    t = func_002B1FC0(var_18, arg2, (s32*)temp_7, temp_7);
                    var_17 = (void*)t;
                    if (t == 0) var_17 = (void*)func_003D2910(var_18);
                } else if (D_0040E614 != NULL) {
                    var_17 = D_0040E614;
                    D_0040E614 = *(void**)D_0040E614;
                } else {
                    var_17 = (void*)func_00152D28(0, arg2, D_0040E614, temp_7);
                }
            } else {
                var_17 = NULL;
                var_18 = 0;
            }
            temp_5_2 = (u32)arg3->i0;
            sp = (void*)&sp0;
            *(void**)sp = var_17;
            temp_16_2 = (u32)(arg3->i4 - arg3->i0);
            *((void**)sp + 1) = (void*)((u32)var_17 + temp_16_2);
            *((void**)sp + 2) = (void*)((u32)var_17 + var_18);
            func_003F93CC(var_17, (s32)temp_5_2, (temp_16_2 >> 2) * 4);
            temp_18 = (u32)arg0->i4;
            temp_17_2 = (s32)(((s32)(temp_18 - arg1) * (s32)0xAAAAAAAB) >> 2);
            *((void**)sp + 1) = (void*)((u32)var_17 + temp_16_2);
            if (sp24 < (u32)temp_17_2) {
                func_00275B08(temp_18 - (sp24 * 0xC), temp_18, temp_18, 0);
                temp_3_2 = sp24 * 0xC;
                var_17_2 = (void*)(temp_18 - temp_3_2);
                var_16_2 = (s32)(((s32)((u32)var_17_2 - arg1) * (s32)0xAAAAAAAB) >> 2);
                arg0->i4 = (u32)(arg0->i4 + temp_3_2);
                if (var_16_2 > 0) {
                    var_19_2 = (void*)(temp_18 - 0xC);
                    do {
                        var_17_2 = (void*)((u8*)var_17_2 - 0xC);
                        func_00219DA8((s32)var_19_2, (s32)var_17_2);
                        var_16_2 -= 1;
                        var_19_2 = (void*)((u8*)var_19_2 - 0xC);
                    } while (var_16_2 > 0);
                }
                func_00275C30(arg1, (sp24 * 0xC) + arg1, sp);
            } else {
                func_00275C90(temp_18, sp24 - (u32)temp_17_2, sp, 0);
                temp_3_3 = (u32)arg0->i4 + ((sp24 - (u32)temp_17_2) * 0xC);
                arg0->i4 = temp_3_3;
                func_00275B08(arg1, temp_18, temp_3_3, 0);
                arg0->i4 = (u32)(arg0->i4 + ((u32)temp_17_2 * 0xC));
                func_00275C30(arg1, temp_18, sp);
            }
            temp_2_6 = (s32)((s32)sp8 - (s32)sp0) >> 2;
            if (temp_2_6 != 0) {
                if ((temp_2_6 * 4) != 0) {
                    func_002B2028(sp0);
                } else {
                    *(void**)sp0 = D_0040E614;
                    D_0040E614 = sp0;
                }
            }
        }
    }
}
