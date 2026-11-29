extern s32 D_0040E658;
extern s32 D_00470288;
extern s32 D_004736F8;
extern s32 func_001D4040(s32, s32 *);
extern s32 func_00151930(s32 *);

/* func_001891D0 at 0x1891D0, takes (void *arg0) */
void *func_001891D0(void *arg0) {
    s32 *arg0_s = (s32 *)arg0;
    s32 sp0;
    volatile char pad[16];

    /* func_001D4040(sp, &D_00470288) */
    sp0 = func_001D4040(0, (s32 *)&D_00470288);

    /* arg0->unk8 = 0 */
    arg0_s[2] = 0;

    /* arg0->unk0 = sp0 */
    arg0_s[0] = sp0;

    /* arg0->unk4 = &D_004736F8 */
    arg0_s[1] = (s32)&D_004736F8;

    /* Zero arg0->unk0 through unk2C0 (elements 0-85) */
    arg0_s[0] = 0;
    arg0_s[1] = 0;
    arg0_s[3] = 0;
    arg0_s[4] = 0;
    arg0_s[5] = 0;
    arg0_s[7] = 0;
    arg0_s[8] = 0;
    arg0_s[9] = 0;
    arg0_s[10] = 0;
    arg0_s[11] = 0;
    arg0_s[12] = 0;
    arg0_s[13] = 0;
    arg0_s[14] = 0;
    arg0_s[15] = 0;
    arg0_s[16] = 0;
    arg0_s[17] = 0;
    arg0_s[18] = 0;
    arg0_s[19] = 0;
    arg0_s[20] = 0;
    arg0_s[21] = 0;
    arg0_s[22] = 0;
    arg0_s[23] = 0;
    arg0_s[24] = 0;
    arg0_s[24] = 0;
    arg0_s[25] = 0;
    arg0_s[26] = 0;
    arg0_s[27] = 0;
    arg0_s[28] = 0;
    arg0_s[29] = 0;
    arg0_s[30] = 0;
    arg0_s[31] = 0;
    arg0_s[32] = 0;
    arg0_s[33] = 0;
    arg0_s[34] = 0;
    arg0_s[35] = 0;
    arg0_s[38] = 0;
    arg0_s[39] = 0;
    arg0_s[40] = 0;
    arg0_s[41] = 0;
    arg0_s[42] = 0;
    arg0_s[43] = 0;
    arg0_s[44] = 0;
    arg0_s[45] = 0;
    arg0_s[45] = 0;
    arg0_s[46] = 0;
    arg0_s[47] = 0;
    arg0_s[48] = 0;
    arg0_s[49] = 0;
    arg0_s[50] = 0;
    arg0_s[51] = 0;
    arg0_s[51] = 0;
    arg0_s[52] = 0;
    arg0_s[53] = 0;
    arg0_s[54] = 0;
    arg0_s[55] = 0;
    arg0_s[55] = 0;
    arg0_s[56] = 0;
    arg0_s[57] = 0;
    arg0_s[58] = 0;
    arg0_s[59] = 0;
    arg0_s[60] = 0;
    arg0_s[61] = 0;
    arg0_s[62] = 0;
    arg0_s[63] = 0;
    arg0_s[64] = 0;
    arg0_s[65] = 0;
    arg0_s[66] = 0;
    arg0_s[67] = 0;
    arg0_s[68] = 0;
    arg0_s[68] = 0;
    arg0_s[69] = 0;
    arg0_s[70] = 0;
    arg0_s[71] = 0;
    arg0_s[71] = 0;
    arg0_s[72] = 0;
    arg0_s[73] = 0;
    arg0_s[74] = 0;
    arg0_s[75] = 0;
    arg0_s[76] = 0;
    arg0_s[77] = 0;
    arg0_s[78] = 0;
    arg0_s[79] = 0;
    arg0_s[80] = 0;
    arg0_s[81] = 0;
    arg0_s[82] = 0;
    arg0_s[83] = 0;
    arg0_s[84] = 0;
    arg0_s[85] = 0;

    /* Check D_0040E658 != 0 */
    if (D_0040E658 != 0) {
        s32 var_5 = func_00151930(&D_0040E658);
        arg0_s[67] = var_5; /* arg0->unk268 */
    } else {
        arg0_s[67] = (s32)(&D_0040E658 + 0x10);
    }

    arg0_s[68] = 0; /* arg0->unk270 */
    /* arg0->unk274 through unk340 already zeroed above */

    /* Second check */
    if (D_0040E658 != 0) {
        s32 var_5_2 = func_00151930(&D_0040E658);
        arg0_s[68] = var_5_2; /* arg0->unk270 */
    } else {
        arg0_s[68] = (s32)(&D_0040E658 + 0x10);
    }

    return arg0;
}
