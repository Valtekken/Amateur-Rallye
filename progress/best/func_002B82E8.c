extern void func_002B2028(void *);

void func_002B82E8(void *arg0, void **arg1) {
    void **s0 = arg0;
    s32 i;
    void **p;

    i = 0;
    if (arg1 == s0[1]) goto check;
    p = &s0[1];
    i = i + 1;
loop:
    if (i >= 4) goto miss;
    p++;
    if (arg1 != *p) goto loop;
    i = i + 1;
check:
    if (i < 4) goto found;
miss:
    func_002B2028(arg1);
    s0[5] -= 1;
    return;
found:
    *arg1 = s0[0];
    s0[0] = arg1;
    return;
}
