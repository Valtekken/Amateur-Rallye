extern s32 func_003D9CF8(s32, s32, s32);
extern s32 func_003DA700(s32, s32);
extern s32 func_003DD130(s32, s32, s32, s32 *, s32 *, s32 *, s32);

s32 jtbl_004895E0[32]; /* jump table: 140 bytes */

void func_003DA0C8(s32 arg0, s32 arg1) {
    s32 idx = arg0 >> 8;  /* high byte of arg0 */
    s32 target = jtbl_004895E0[idx];
    /* dispatch to target function */
    if (target) {
        /* dummy call to match structure */
        func_003D9CF8(arg1, target, 0);
    }
}
