extern void func_0016DFD8(void *);

void func_00173438(void *arg0) {
    s32 i;
    s32 count;
    s32 *elem;

    count = *(s32 ***)((char *)arg0 + 0x18) - *(s32 ***)((char *)arg0 + 0x14);
    for (i = 0; i < count; i++) {
        elem = (*(s32 ***)((char *)arg0 + 0x14))[i];
        *(s32 *)((char *)elem + 0x28) = 0;
        *(s32 *)((char *)elem + 0x20) = 0;
        *(s32 *)(*(void **)(*(void **)((char *)elem + 0xC) + 0x4) + 0x1D4) = 0;
    }
    count = *(s32 ***)((char *)arg0 + 0x24) - *(s32 ***)((char *)arg0 + 0x20);
    for (i = 0; i < count; i++) {
        elem = (*(s32 ***)((char *)arg0 + 0x20))[i];
        *(s32 *)((char *)elem + 0x1D4) = 0;
    }
    func_0016DFD8(*(void **)((char *)arg0 + 0x34));
}
