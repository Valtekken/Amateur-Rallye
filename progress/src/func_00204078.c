extern void *func_002027E8(void *);

void *func_00204078(void *arg0) {
    volatile s32 pad[4];
    s32 *p;

    (void)pad;
    func_002027E8(arg0);
    p = (s32 *)((char *)arg0 + 0xC);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    return arg0;
}
