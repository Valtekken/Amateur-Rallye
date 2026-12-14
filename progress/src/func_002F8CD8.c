extern void func_003768A8(void *);

void func_002F8CD8(void *arg0, s32 *arg1) {
    s32 *arr = *(s32 **)arg0;
    char *base = *(char **)((char *)arg0 + 0x24);
    s32 *elem = arr + *arg1;
    char *p = base + *elem * 0x12C;
    if (*(s32 *)(p + 0x120) == 0)
        func_003768A8(p);
}
