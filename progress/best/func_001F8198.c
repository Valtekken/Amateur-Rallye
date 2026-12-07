typedef int M2C_UNK;
typedef M2C_UNK * (*Fn)(void *);

void func_001F8198(void *arg0, int arg1, M2C_UNK **arg2, int arg3) {
    M2C_UNK *sp10;
    M2C_UNK *var_2;
    M2C_UNK *var_4;
    int var_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *var_16_2;
    void *var_4_2;

    var_16 = (arg1 != 0) ? 0 : 1;
    if (arg1 == 2) {
        temp_3 = *(void **)((char*)arg0 + 0x10);
        if (((int (*)(void *))(*(void **)((char*)temp_3 + 0x1C)))((char*)arg0 + *(short*)((char*)temp_3 + 0x18)) != 0) var_16 = 1;
    }
    if (arg1 == 1) {
        temp_3_2 = *(void **)((char*)arg0 + 0x10);
        if (((int (*)(void *))(*(void **)((char*)temp_3_2 + 0x24)))((char*)arg0 + *(short*)((char*)temp_3_2 + 0x20)) != 0) var_16 = arg1;
    }
    if (arg1 == 3) {
        temp_3_3 = *(void **)((char*)arg0 + 0x10);
        if (((int (*)(void *))(*(void **)((char*)temp_3_3 + 0x14)))((char*)arg0 + *(short*)((char*)temp_3_3 + 0x10)) != 0) var_16 = 1;
    }
    if (arg1 == 4) {
        temp_3_4 = *(void **)((char*)arg0 + 0x10);
        if (((int (*)(void *))(*(void **)((char*)temp_3_4 + 0x34)))((char*)arg0 + *(short*)((char*)temp_3_4 + 0x30)) != 0) var_16 = 1;
    }
    if (arg1 == 5) {
        temp_3_5 = *(void **)((char*)arg0 + 0x10);
        if (((int (*)(void *))(*(void **)((char*)temp_3_5 + 0x3C)))((char*)arg0 + *(short*)((char*)temp_3_5 + 0x38)) != 0) var_16 = 1;
    }
    if (arg1 == 6) {
        temp_3_6 = *(void **)((char*)arg0 + 0x10);
        if (((int (*)(void *))(*(void **)((char*)temp_3_6 + 0x2C)))((char*)arg0 + *(short*)((char*)temp_3_6 + 0x28)) != 0) var_16 = 1;
    }
    if (var_16 != 0) {
        sp10 = *arg2;
        var_4 = (M2C_UNK*)func_002B1FC0(0xC);
        var_2 = var_4 + 2;
        if (var_4 == 0) {
            var_4 = (M2C_UNK*)func_003D2910(0xC);
            var_2 = var_4 + 2;
        }
        if (var_2 != 0) {
            *(void **)((char*)var_4 + 8) = arg0;
        }
        *(M2C_UNK **)var_4 = sp10;
        *(M2C_UNK **)((char*)var_4 + 4) = *(M2C_UNK **)((char*)sp10 + 4);
        **(M2C_UNK ***)((char*)sp10 + 4) = var_4;
        *(M2C_UNK **)((char*)sp10 + 4) = var_4;
        if (arg3 != 1) {
            goto block_18;
        }
    } else {
block_18:
        var_16_2 = *(void **)((char*)arg0 + 0);
        if (var_16_2 != 0) {
            var_4_2 = var_16_2;
            do {
                func_001F8198(var_4_2, arg1, arg2, arg3);
                var_16_2 = *(void **)((char*)var_16_2 + 4);
                var_4_2 = var_16_2;
            } while (var_16_2 != 0);
        }
    }
}
