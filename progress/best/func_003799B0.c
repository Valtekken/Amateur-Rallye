typedef struct {
    f32 *unk0;
    f32 *unk4;
    f32 *unk8;
} S_vec;

extern u32 func_00156260(void *, void *, void *, s32);
extern u32 func_002C5A08(void *, void *, void *, s32);
extern u32 func_002B1FC0(s32, s32, s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *func_00152D28(void *, s32, void *, s32);
extern void *D_0040E618;

void func_003799B0(S_vec *arg0, f32 *arg1, f32 *arg2, s32 arg3) {
    volatile char pad[0x10];
    
    S_vec *s3 = arg0;
    f32 *s5 = arg1;
    f32 *s6 = arg2;
    s32 s7 = arg3;
    
    s32 sp0;
    s32 sp4;
    f32 temp_f1;
    s32 temp_16;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 temp_7;
    f32 *var_6;
    s32 var_2;
    f32 *var_4_2;
    f32 *var_6_2;
    f32 *temp_16_2;
    f32 *var_4_3;
    f32 *var_6_3;
    s32 var_16;
    s32 temp_2_3;
    s32 temp_5;
    s32 var_17;
    f32 *var_16_2;
    f32 *temp_4;
    f32 *temp_18_2;
    f32 *var_3;
    f32 *temp_4_2;
    s32 temp_2_6;
    s32 var_4;
    s32 temp_2_2;
    s32 temp_2_4;

    if (s6 != (f32 *)s7) {
        temp_16 = s7 - (s32)s6;
        temp_2 = (s32)s3->unk4;
        temp_7 = temp_16 >> 3;
        sp0 = temp_7;
        if ((u32)((s32)s3->unk8 - temp_2) >> 3 >= (u32)temp_7) {
            temp_20 = (s32)((s32)temp_2 - (s32)s5) >> 3;
            if ((u32)temp_7 < (u32)temp_20) {
                func_00156260((void *)((s32)temp_2 - temp_7 * 8), s3->unk4, s3->unk4, 0);
                var_6 = s3->unk4;
                temp_2 = sp0 * 8;
                var_4_2 = (f32 *)((s32)var_6 - temp_2);
                var_4 = (s32)((s32)var_4_2 - (s32)s5) >> 3;
                s3->unk4 = (f32 *)((s32)s3->unk4 + temp_2);
                if (var_4 > 0) {
                    do {
                        var_4_2 = (f32 *)((s32)var_4_2 - 8);
                        var_6 = (f32 *)((s32)var_6 - 8);
                        var_4 -= 1;
                        *var_6 = *var_4_2;
                        *(var_6 + 1) = *(var_4_2 + 1);
                    } while (var_4 > 0);
                }
                var_6_2 = s6;
                var_2 = temp_16 >> 3;
                var_4_2 = s5;
                if (var_2 > 0) {
                    do {
                        var_2 -= 1;
                        *var_4_2 = *var_6_2;
                        temp_f1 = *(var_6_2 + 1);
                        var_6_2 = (f32 *)((s32)var_6_2 + 8);
                        *(var_4_2 + 1) = temp_f1;
                        var_4_2 += 2;
                    } while (var_2 > 0);
                }
            } else {
                temp_17 = temp_20 * 8;
                temp_16_2 = (f32 *)((s32)s6 + temp_17);
                func_002C5A08(temp_16_2, (void *)s7, s3->unk4, 0);
                temp_2_2 = (s32)s3->unk4 + ((sp0 - temp_20) * 8);
                s3->unk4 = (f32 *)temp_2_2;
                func_00156260(s5, s3->unk4, s3->unk4, 0);
                var_6_3 = s6;
                var_4_3 = s5;
                var_16 = (s32)((s32)temp_16_2 - (s32)var_6_3) >> 3;
                s3->unk4 = (f32 *)((s32)s3->unk4 + temp_17);
                if (var_16 > 0) {
                    do {
                        var_16 -= 1;
                        *var_4_3 = *var_6_3;
                        temp_f1 = *(var_6_3 + 1);
                        var_6_3 = (f32 *)((s32)var_6_3 + 8);
                        *(var_4_3 + 1) = temp_f1;
                        var_4_3 += 2;
                    } while (var_16 > 0);
                }
            }
        } else {
            temp_2_3 = (s32)((s32)s3->unk4 - (s32)s3->unk0) >> 3;
            temp_5 = (u32)temp_2_3 < (u32)temp_7;
            sp4 = temp_2_3;
            temp_2_4 = temp_2_3 + (temp_5 ? sp0 : sp4);
            var_17 = temp_2_4 * 8;
            if (temp_2_4 != 0) {
                if (var_17 != 0) {
                    var_16_2 = (f32 *)func_002B1FC0(var_17, temp_5, temp_7);
                    if (var_16_2 == 0) {
                        var_16_2 = (f32 *)func_003D2910(var_17);
                    }
                } else if (*(void **)((s32)&D_0040E618 + 4) != NULL) {
                    var_16_2 = *(f32 **)((s32)&D_0040E618 + 4);
                    *(f32 **)((s32)&D_0040E618 + 4) = *(f32 **)*(f32 **)((s32)&D_0040E618 + 4);
                } else {
                    var_16_2 = (f32 *)func_00152D28(NULL, temp_5, *(void **)((s32)&D_0040E618 + 4), temp_7);
                }
            } else {
                var_16_2 = NULL;
                var_17 = 0;
            }
            temp_4 = s3->unk4;
            temp_18_2 = (f32 *)func_00156260(s5, s3->unk4, func_002C5A08(s6, (void *)s7, (void *)func_00156260(s3->unk0, s5, var_16_2, 0), 0), 0);
            var_3 = s3->unk0;
            if ((s32)var_3 < (s32)temp_4) {
                do {
                    var_3 = (f32 *)((s32)var_3 + 8);
                } while ((s32)var_3 < (s32)temp_4);
            }
            temp_4_2 = s3->unk0;
            temp_2_6 = (s32)((s32)s3->unk8 - (s32)temp_4_2) >> 3;
            if (temp_2_6 != 0) {
                if (temp_2_6 * 8 != 0) {
                    func_002B2028(temp_4_2);
                } else {
                    *(f32 **)temp_4_2 = *(f32 **)((s32)&D_0040E618 + 4);
                    *(f32 **)((s32)&D_0040E618 + 4) = temp_4_2;
                }
            }
            s3->unk4 = temp_18_2;
            s3->unk8 = (f32 *)((s32)var_16_2 + var_17);
            s3->unk0 = var_16_2;
        }
    }
}
