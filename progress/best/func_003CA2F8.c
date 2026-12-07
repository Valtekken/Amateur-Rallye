s32 func_00405E90(s32*,s32,s32,s32*,s32,s32*,s32,s32,s32);
extern s32 D_0049B980;
extern s32 D_0049B9D0;
extern s32 D_0049BBC0;

s32 func_003CA2F8(s32 arg0, s32 arg1) {
    s32 *temp_17;
    s32 var_2;
    // Compute entry offset: target does 0x70 add then 0x1C add then mult1/mult
    s32 entry = (arg1 * 0x1C) + (arg0 * 0x70) + ((s32)&D_0049B9D0 + 0x10);
    var_2 = 0;
    if (*(temp_17 = (s32 *)entry) != 0) {
        ((s32 *)&D_0049BBC0)[0] = 0xE;
        ((s32 *)&D_0049BBC0)[1] = arg0;
        ((s32 *)&D_0049BBC0)[2] = arg1;
        ((s32 *)&D_0049BBC0)[3] = 1;
        if (func_00405E90(&D_0049B980,1,0,(s32 *)&D_0049BBC0,0x80,(s32 *)&D_0049BBC0,0x80,0,0) >= 0) {
            *temp_17 = 0;
            return ((s32 *)&D_0049BBC0)[3];
        }
        return 0;
    }
    return var_2;
}
