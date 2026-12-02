s32 func_001FB8F0(s32 arg0, void **arg1, s32 arg2, s32 *arg3) {
    s32 *head = (s32 *)*arg1;
    s32 *node = (s32 *)*(s32 *)head;
    s32 idx = 0;
    if (node == head) goto notfound;
loop:
    if (node[9] == arg2) goto found;
    if (node[10] == arg2) goto found;
    if (node[11] != arg2) goto advance;
found:
    *arg3 = idx;
    return 1;
advance:
    node = (s32 *)node[0];
    idx++;
    if (node != (s32 *)*arg1) goto loop;
notfound:
    *arg3 = -1;
    return 0;
}
