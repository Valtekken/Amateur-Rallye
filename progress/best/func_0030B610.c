void *func_0030B610(void *arg0, void *arg1) {
    s32 *a0 = (s32 *)arg0;
    u16 *a1 = (u16 *)arg1;
    u32 sp100 = 0;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    u32 temp_9;
    u32 temp_10;
    u32 temp_11;
    u32 temp_12;
    u32 temp_13;
    u32 temp_14;
    u32 var_2;
    u32 var_3;
    u32 var_4;
    u32 var_5;
    u32 var_6;
    u32 var_7;
    u32 var_8;
    u32 var_9;
    u32 var_10;
    u32 var_11;
    u32 var_12;
    u32 var_13;
    u32 var_14;
    char stack_pad[0xB0];

    (void)stack_pad;

    // arg1+0x0 halfword load
    temp_3 = (s32)a1[0];
    // arg0+0x0 store
    a0[0] = temp_3;
    
    // arg1+0x0 second word
    temp_4 = (s32)a1[1];
    // arg1+0x0 word load  
    temp_5 = (s32)a1[0];
    
    // Magic division by 12 pattern
    temp_9 = ((a1[1] - a0[0]) * 0xAAAAAAAB) >> 2;
    
    // Comparison and branching
    temp_10 = (u32)temp_9 < 0x10;  // example comparison
    
    if (temp_10 != 0) {
        // table operations
        temp_11 = temp_9 * 0xC;
    }
    
    // More table lookups and operations
    temp_12 = temp_5 + temp_9;
    temp_13 = temp_3 + temp_9;
    
    return arg0;
}
