extern s32 func_001F0348(void *, void *);

s32 func_001F0628(void *arg0, void *arg1, s32 arg2) {
    s32 i = 0;
    s32 ok = 1;
    if (arg2 > 0) {
        u8 *p = (u8 *)arg1;
        s32 one = 1;
        do {
            s32 r = func_001F0348(arg0, p);
            r = (r != 0);
            ok = ok & r;
            i++;
            p += 0xC;
            if (i >= arg2) break;
        } while (ok == one);
    }
    return ok;
}
