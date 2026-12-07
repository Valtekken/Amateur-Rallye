extern void *D_0044DCD8;
extern void D_002AD390(void *);

void func_0015A620(void *arg0, int flags) {
    *(void **)((u8 *)arg0 + 8) = &D_0044DCD8;
    *(void **)((u8 *)arg0 + 0x24) = &D_0044DCD8;
    if (flags & 1) {
        D_002AD390(arg0);
    }
}
