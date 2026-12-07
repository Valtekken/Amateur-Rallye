extern s32 func_002AD350(void *, f32);
extern void func_002B2028(void *);
extern s32 func_002BB070(void *);
extern void func_002BB150(void *, s32, void *);
extern void func_003F9698(void *, s32, void *);

extern u8 D_00428978[];
extern char D_00480328[];
extern char D_00480350[];

typedef struct {
    s32 val;
} __attribute__((packed)) unaligned_s32;

void func_002BBEA8(s32 arg1) {
    u8 *var_16;
    s32 temp_3;
    u8 *temp_3_2;
    s32 temp_2;
    f32 var_f0;
    u32 u;

    if (func_002BB070(D_00428978) != 0) {
        var_16 = (u8 *)D_00428978 + arg1 * 0xC;
    } else {
        var_16 = 0;
    }
    if (var_16 != 0) {
        temp_3 = *(s32 *)(var_16 + 4);
        if (temp_3 != 0 && (u32)temp_3 != 0xFFFFFFFFu) {
            temp_3_2 = *(u8 **)var_16;
            temp_2 = ((unaligned_s32 *)(temp_3_2 + 8))->val;
            if (temp_2 >= 0) {
                var_f0 = (f32)temp_2;
            } else {
                u = (u32)temp_2;
                var_f0 = (f32)((u >> 1) | (u & 1));
                var_f0 = var_f0 + var_f0;
            }
            func_003F9698(D_00480328, func_002AD350(D_00428978, var_f0 * 9.5367431640625e-7f), temp_3_2 + 0x18);
            func_002B2028(*(void **)(var_16 + 4));
            *(s32 *)(var_16 + 4) = 0;
        }
    }
    func_002BB150(D_00428978, arg1, D_00480350);
}
