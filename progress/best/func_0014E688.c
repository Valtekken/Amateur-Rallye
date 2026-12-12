s32 func_001E3598(s32, void *);
s32 func_001E3D10(s32, void *, s32);
s32 func_001E4280(void);
void func_0029EA38(s32);
void func_0029EB50(s32, f32);
void func_0029EC50(s32, s32, s32);

void func_0014E688(void *arg0, void *arg1) {
    f32 var_f12;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_hi;
    s32 var_19;

    temp_2 = func_001E3598(func_001E4280(), (u8*)arg0 + 0x20);
    if ((temp_2 != 0) && (*(s32*)((u8*)arg0 + 0x1C) == 0)) {
        *(s32*)((u8*)arg0 + 0x14) = 0x1E;
    }
    temp_2_2 = *(s32*)((u8*)arg0 + 0x14);
    *(s32*)((u8*)arg0 + 0x1C) = temp_2;
    if (temp_2_2 > 0) {
        *(s32*)((u8*)arg0 + 0x14) = temp_2_2 - 1;
    }
    var_19 = 0;
    temp_18 = func_001E3598(func_001E4280(), (u8*)arg0 + 0x2C);
    temp_3 = func_001E3598(func_001E4280(), (u8*)arg0 + 0x30);
    if (((temp_2 != 0) || (*(s32*)((u8*)arg0 + 0x14) > 0)) && (temp_18 == 0)) {
        var_19 = temp_3 == 0;
    }
    func_001E3D10(func_001E4280(), (u8*)arg0 + 0x28, var_19);
    if (var_19 != 0) {
        if (*(s32*)((u8*)arg0 + 0x10) == 0) {
            *(s32*)((u8*)arg0 + 0x10) = 1;
        }
    } else {
        *(s32*)((u8*)arg0 + 0x10) = 0;
    }
    temp_17 = *(s32*)((u8*)arg1 + 4);
    if (temp_17 != 0) {
        temp_3_2 = *(s32*)((u8*)arg0 + 0x10);
        if (temp_3_2 > 0) {
            temp_hi = temp_3_2 % 15;
            if (temp_hi < 7) {
                var_f12 = (f32) temp_hi / 7.0f;
            } else {
                var_f12 = 1.0f - ((f32) (temp_hi - 7) / 7.0f);
            }
            func_0029EB50(temp_17, var_f12);
            if (*(s32*)((u8*)arg0 + 0x18) == 0) {
                func_0029EC50(temp_17, 0xD3, 0xB);
                *(s32*)((u8*)arg0 + 0x18) = 1;
            }
            *(s32*)((u8*)arg0 + 0x10) = *(s32*)((u8*)arg0 + 0x10) + 1;
        } else if (*(s32*)((u8*)arg0 + 0x18) != 0) {
            func_0029EA38(temp_17);
            *(s32*)((u8*)arg0 + 0x18) = 0;
        }
    }
}
