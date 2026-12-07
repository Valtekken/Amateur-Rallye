s32 func_003EF470(s32 *arg0, s32 arg1) {
    s32 val = *arg0;
    s32 result = 0;
    goto check;
loop:
    val = *arg0;
check:
    if (val == 0) goto exit;
    if (arg1 != arg0[1]) {
        arg0 += 2;
        goto loop;
    }
    result = val;
exit:
    return result;
}
