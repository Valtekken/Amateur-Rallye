extern void D_002AD390(void *);

void func_002364D0(void *arg0, s32 arg1) {
    s32 temp = arg1 & 1;
    *(u32 *)arg0 = *(u32 *)arg0 & 0xFF000000;
    *(u8 *)((u8 *)arg0 + 3) = 0;
    if (temp != 0) {
        D_002AD390(arg0);
    }
}
