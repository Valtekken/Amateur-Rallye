void func_00365F70(void *arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 *a0 = (s32 *)arg0;
    u32 sp14 = arg1;
    u32 sp18 = arg2;
    s32 temp;
    s32 var_13;
    s32 var_13_2;
    s32 temp12;
    s32 temp15;
    s32 temp16;
    s32 temp5;
    u32 uvar_13;
    u32 temp14;
    char stack_pad[0x50];  // Increase stack frame to 0xC0
    
    (void)stack_pad;
    
    if (sp18 != 0) {
        temp = ((a0[1] - a0[2]) * 0xAAAAAAAB) >> 4;
        var_13 = (temp * 0x30);
        if (var_13 != 0) {
            func_0020FDA8(temp, (sp18 * 0x30) + arg1, a0);
        }
        temp = a0[1] - (sp18 * 0x30);
        var_13_2 = ((temp - arg1) * 0xAAAAAAAB) >> 4;
        a0[1] = (u32)(a0[1] + (sp18 * 0x30));
        
        if (var_13_2 > 0) {
            do {
                temp -= 0x30;
                var_13_2 -= 1;
            } while (var_13_2 > 0);
        }
        func_0020FDA8(arg1, (sp18 * 0x30) + arg1, a0);
        return;
    }
    
    temp12 = ((a0[1] - arg1) * 0xAAAAAAAB) >> 4;
    if (arg2 < (u32)temp12) {
        func_001C5A30(a0[1] - (arg2 * 0x30), a0[1], a0[1], 0);
        temp15 = a0[1];
        temp16 = sp18 * 0x30;
        temp5 = a0[1] - temp16;
        uvar_13 = ((temp5 - arg1) * 0xAAAAAAAB) >> 4;
        a0[1] = (u32)(a0[1] + temp16);
        if (uvar_13 > 0) {
            do {
                temp5 -= 0x30;
                temp15 -= 0x30;
                uvar_13 -= 1;
            } while (uvar_13 > 0);
        }
        func_0020FDA8(arg1, (sp18 * 0x30) + arg1, a0);
        return;
    }
    func_0020FDE0(a0[1], arg2 - temp12, a0, 0);
    temp14 = a0[1] + ((sp18 - temp12) * 0x30);
    a0[1] = temp14;
    func_001C5A30(arg1, a0[1], temp14, 0);
    a0[1] = (u32)(a0[1] + (temp12 * 0x30));
    func_0020FDA8(arg1, a0[1], a0);
}
