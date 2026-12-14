extern s32 func_003FA580(s32, s32);
extern s32 D_00429C00;
extern s32 D_00429C04;

s32 *func_002D0D00(s32 arg0) {
    s32 *r = 0;
    s8 *p;
    s32 v;
    p = (s8 *)&D_00429C00;
    while ((v = *(s32 *)p) != 0) {
        if (func_003FA580(v, arg0) == 0) { r = (s32 *)(p + 4); break; }
        p += 148;
    }
    if (!r) r = &D_00429C04;
    return r;
}
