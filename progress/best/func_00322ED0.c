typedef struct S_00322ED0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_00322ED0;

extern u32 func_00152D28(void *, void *);
extern u32 func_002B1FC0(s32);
extern u32 func_002B2028(u32);
extern u32 func_002C5160(u32, u32, u32, void *);
extern u32 func_003D2910(s32);
extern s32 D_0040E618[];

void func_00322ED0(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_19;
    s32 temp_2;
    s32 temp_3_2;
    s32 var_2;
    u32 temp_18;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_3;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 var_16;
    u32 var_3;

    temp_4 = (s32) ((s32 *) arg0)[1];
    if (temp_4 != (s32) ((s32 *) arg0)[2]) {
        if (temp_4 != 0) {
            temp_2 = (s32) ((s64 *) temp_4)[0];
        }
        temp_4 = (s32) ((s32 *) arg0)[1] + 0x18;
        var_2 = (s32) (((s32) ((s64 *) temp_4)[0] - (s32) arg2) * 0xAAAAAAAB) >> 3;
        if (var_2 > 0) {
            do {
            } while (0);
        }
        return;
    }
    temp_2 = (s32) ((s32 *) arg0)[0];
    temp_19 = (temp_2 != 0) ? ((u32) temp_2 * 2) : 1;
    if (temp_19 != 0) {
        temp_16 = temp_19 * 0x18;
        if (temp_16 != 0) {
            temp_2_2 = func_002B1FC0(temp_16);
            if (temp_2_2 != 0) {
                var_16 = temp_2_2;
            } else {
                var_16 = func_003D2910(temp_16);
            }
        } else if ((s32) D_0040E618[-1] != 0) {
            var_16 = (u32) D_0040E618[-1];
            D_0040E618[-1] = 0;
        } else {
            var_16 = func_00152D28(0, D_0040E618);
        }
    } else {
        var_16 = 0;
    }
    temp_2_3 = func_002C5160((u32) ((s32 *) arg0)[0], arg1, var_16, 0);
    arg0 = (void *) ((s32 *) arg0)[0];
    temp_4_2 = (s32) ((s32 *) arg0)[1];
    temp_18 = func_002C5160(arg1, temp_4_2, temp_2_3 + 0x18, 0);
    temp_4_3 = (s32) ((s32 *) arg0)[0];
    temp_3_2 = (s32) ((s32) ((s32 *) arg0)[2] - temp_4_3 * 4) * 0xAAAAAAAB;
    if (temp_3_2 != 0) {
        if ((temp_3_2 * 0x18) != 0) {
            func_002B2028(temp_4_3);
        } else {
            *(void **) ((char *) temp_4_3 + 0x18) = (void *) D_0040E618;
        }
    }
}
