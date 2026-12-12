void *D_002AD408(s32);
void *func_003B9600(void *);

void *func_003B9630(void *arg0) {
    void *ptr = func_003B9600(D_002AD408(0x1C));
    s32 val = *(s32 *)((u8 *)arg0 + 0x18);
    *(s32 *)((u8 *)ptr + 0x18) = val;
    return ptr;
}
