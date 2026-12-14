s32 *func_001C67A0(void *, s32, s32);

s32 func_002779A0(void *arg0, s32 arg1, s32 arg2) {
    s32 divisor;
    s32 x;
    s32 y;
    void *inner;

    divisor = *(s32 *)arg0;
    x = arg1 / divisor;
    y = arg2 / divisor;
    if (x < 0) {
        return 0;
    }
    inner = *(void **)((s8 *)arg0 + 8);
    if (x >= *(s32 *)((s8 *)inner + 8)) {
        return 0;
    }
    if (y < 0) {
        return 0;
    }
    if (y >= *(s32 *)((s8 *)inner + 0xC)) {
        return 0;
    }
    if (*func_001C67A0(inner, x, y) != 0) {
        return 1;
    }
    return 0;
}
