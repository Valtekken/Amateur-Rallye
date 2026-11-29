typedef struct { u8 *begin; u8 *end; } Inner;
typedef struct { u16 *begin; u16 *end; u16 *cap; } VecU16;
typedef struct { s32 *begin; s32 *end; s32 *cap; } VecS32;
typedef struct Obj {
    void *unk00;
    u8 unk04[8];
    s32 unk0C;
    s32 unk10;
    f32 unk14;
    u8 unk18[8];
    f32 unk20;
    u8 unk24[4];
    f32 unk28;
    u8 unk2C[12];
    Inner **unk38;
    u8 unk3C[4];
    s32 *unk40;
    u8 unk44[8];
    VecU16 vec4C;
    u8 unk58[4];
    VecS32 vec5C;
} Obj;

extern void func_002D2DA8(void *);
extern s32 func_002D2E00(s32, s32, s32);
extern void func_002D9828(VecU16 *, u16 *, void *);
extern void func_002D99E8(VecS32 *, void *, void *);

void *func_002D3540(Obj *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    u16 sp0;
    f32 f12, f1, f2;
    void *temp_5;
    u32 temp_3, temp_4, var_3;
    s32 var_16, var_20, var_2, var_4, temp_22, temp_23, temp_2_5;
    u16 *temp_5_6;
    u8 *var_16_2;
    u16 var_6;
    u32 temp_5_7;
    void *temp_17, *temp_4_6;
    s32 *temp_2_6;
    Inner *inner;

    func_002D2DA8(arg0);
    temp_5 = (void *)arg0 + 0x5C;
    temp_4 = (u32)((VecS32 *)temp_5)->end;
    temp_3 = (u32)((VecS32 *)temp_5)->begin;
    if (temp_3 < temp_4) {
        var_3 = temp_3 + 4;
        do {
            var_3 += 4;
        } while (var_3 < temp_4);
    }
    ((VecS32 *)temp_5)->end = (s32 *)(temp_4 - (temp_4 - temp_3));
    if (arg0->unk38 != (Inner **)0) {
        f12 = arg0->unk20;
        f1 = arg0->unk14;
        f2 = arg0->unk28;
        {
            f32 tf = ((fparg0 - fparg2) - f12) / f1;
            s32 t10 = (s32)(*(u32 *)&tf) >> 0x1F;
            s32 t4 = (s32)(*(u32 *)&tf) & 0x7FFFFF;
            s32 t2 = ((s32)((*(u32 *)&tf) & 0x7FFFFFFF) >> 0x17) - 0x7F;
            s32 t5 = ~(t2 >> 0x1F);
            s32 v = (s32)((((u32)((t4 | 0x800000) << 8)) >> (0x1F - t2)) & t5) ^ t10;
            if (!((t4 << 8) & ((1 << (0x1F - (t2 & t5))) - 1))) v -= t10;
            sp4 = v;
        }
        {
            f32 tf = ((fparg1 - fparg2) - f2) / f1;
            s32 t10 = (s32)(*(u32 *)&tf) >> 0x1F;
            s32 t4 = (s32)(*(u32 *)&tf) & 0x7FFFFF;
            s32 t2 = ((s32)((*(u32 *)&tf) & 0x7FFFFFFF) >> 0x17) - 0x7F;
            s32 t5 = ~(t2 >> 0x1F);
            s32 v = (s32)((((u32)((t4 | 0x800000) << 8)) >> (0x1F - t2)) & t5) ^ t10;
            if (!((t4 << 8) & ((1 << (0x1F - (t2 & t5))) - 1))) v -= t10;
            var_16 = v;
        }
        {
            f32 tf = ((fparg0 + fparg2) - f12) / f1;
            s32 t10 = (s32)(*(u32 *)&tf) >> 0x1F;
            s32 t4 = (s32)(*(u32 *)&tf) & 0x7FFFFF;
            s32 t2 = ((s32)((*(u32 *)&tf) & 0x7FFFFFFF) >> 0x17) - 0x7F;
            s32 t5 = ~(t2 >> 0x1F);
            s32 v = (s32)((((u32)((t4 | 0x800000) << 8)) >> (0x1F - t2)) & t5) ^ t10;
            if (!((t4 << 8) & ((1 << (0x1F - (t2 & t5))) - 1))) v -= t10;
            temp_22 = v;
        }
        {
            f32 tf = ((fparg1 + fparg2) - f2) / f1;
            s32 t10 = (s32)(*(u32 *)&tf) >> 0x1F;
            s32 t4 = (s32)(*(u32 *)&tf) & 0x7FFFFF;
            s32 t2 = ((s32)((*(u32 *)&tf) & 0x7FFFFFFF) >> 0x17) - 0x7F;
            s32 t5 = ~(t2 >> 0x1F);
            s32 v = (s32)((((u32)((t4 | 0x800000) << 8)) >> (0x1F - t2)) & t5) ^ t10;
            if (!((t4 << 8) & ((1 << (0x1F - (t2 & t5))) - 1))) v -= t10;
            sp8 = v;
        }
        sp4 = func_002D2E00(sp4, 0, arg0->unk0C - 1);
        var_20 = func_002D2E00(var_16, 0, arg0->unk10 - 1);
        temp_22 = func_002D2E00(temp_22, 0, arg0->unk0C - 1);
        temp_2_5 = func_002D2E00(sp8, 0, arg0->unk10 - 1);
        sp8 = temp_2_5;
        if (temp_2_5 >= var_20) {
            var_2 = var_20 + 1;
            do {
                var_4 = sp4;
                spC = var_2;
                if (temp_22 >= var_4) {
                    do {
                        temp_17 = (void *)arg0->unk38[(var_20 * arg0->unk0C) + var_4];
                        temp_23 = var_4 + 1;
                        if (temp_17 != (void *)0) {
                            inner = (Inner *)temp_17;
                            var_16_2 = (u8 *)inner->begin;
                            var_4 = temp_23;
                            if (var_16_2 != (u8 *)inner->end) {
                                var_6 = *(u16 *)var_16_2;
                                for (;;) {
                                    temp_2_6 = arg0->unk40 + (var_6 & 0xFFFF);
                                    if (*temp_2_6 == -1) {
                                        *temp_2_6 = 0;
                                        temp_4_6 = (void *)arg0 + 0x4C;
                                        temp_5_6 = ((VecU16 *)temp_4_6)->end;
                                        if (temp_5_6 != ((VecU16 *)temp_4_6)->cap) {
                                            if (temp_5_6 != (u16 *)0) {
                                                *temp_5_6 = var_6;
                                            }
                                            ((VecU16 *)temp_4_6)->end = temp_5_6 + 1;
                                        } else {
                                            sp0 = var_6;
                                            func_002D9828((VecU16 *)temp_4_6, temp_5_6, (void *)&sp0);
                                        }
                                        temp_5_7 = (u32)((VecS32 *)temp_5)->end;
                                        if (temp_5_7 != (u32)((VecS32 *)temp_5)->cap) {
                                            if (temp_5_7 != 0) {
                                                *(s32 *)temp_5_7 = *(s32 *)var_16_2;
                                            }
                                            ((VecS32 *)temp_5)->end = (s32 *)(temp_5_7 + 4);
                                        } else {
                                            func_002D99E8((VecS32 *)temp_5, (void *)temp_5_7, (void *)var_16_2);
                                        }
                                    }
                                    var_16_2 = var_16_2 + 4;
                                    if (var_16_2 == (u8 *)inner->end) {
                                        break;
                                    }
                                    var_6 = *(u16 *)var_16_2;
                                }
                            }
                        }
                        var_4 = temp_23;
                    } while (temp_22 >= var_4);
                }
                var_20 = spC;
                var_2 = var_20 + 1;
            } while (sp8 >= var_20);
        }
    }
    return temp_5;
}
