extern s32 D_00436090[];

s32 func_003C9300(u32 arg0) {
    if (arg0 >= 0xAU) {
        return 0;
    }
    return D_00436090[arg0];
}
