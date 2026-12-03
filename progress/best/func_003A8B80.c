extern s32 func_003ACF20(s32*);
extern s32 func_003AF4E8(s32, s32, s32, s32);
s32 func_003A8B80(register s32 a, register s32 b, volatile s32 c) {
    c;
    for (;;) {
        return func_003AF4E8(a, b, c, func_003ACF20(&c));
        break;
    }
}
