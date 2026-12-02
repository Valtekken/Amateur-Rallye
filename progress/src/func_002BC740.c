extern s32 func_003FA580(s32, s32);
extern s32 D_00428C98[];

s32 *func_002BC740(s32 arg0) {
    s32 *p = D_00428C98;
    s32 *found = 0;
    for (;;) {
        s32 v = *p;
        if (v == 0) break;
        if (func_003FA580(arg0, v) == 0) { found = p; break; }
        p += 3;
    }
    return found;
}
