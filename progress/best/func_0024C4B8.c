s32 func_0024C4B8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v0 = arg0[0];
    if (v0 == arg1) {
        s32 v1 = arg0[1];
        if (v1 == arg2) {
            v0 = 0;
            return 1;
        }
        return v1;
    }
    if (v0 == arg2) {
        v0 = 0;
        s32 v1 = arg0[1];
        if (v1 == arg1) return v0;
        v0 = 1;
        v0 = 0;
        return v0;
    }
    return v0;
}
