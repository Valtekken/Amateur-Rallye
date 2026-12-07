s32 func_003EF438(s32 *arg0, s32 arg1) {
    s32 *p = arg0;
    s32 val = p[1];
    s32 ret = 0;
    s32 key;

    goto check;
loop:
    val = p[1];
check:
    if (val == 0) {
        goto ret;
    }
    key = p[0];
    if (arg1 != key) {
        p += 2;
        goto loop;
    }
    ret = val;
ret:
    return ret;
}
