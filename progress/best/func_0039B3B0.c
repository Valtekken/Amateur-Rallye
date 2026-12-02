extern s32 func_003F93CC(s32,s32,s32);
s32 func_0039B3B0(register s32 first, register s32 last, register s32 dest) {
    func_003F93CC(dest, first, ((last-first)>>2)*4);
    return dest + (last-first);
}
