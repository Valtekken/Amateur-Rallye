extern void func_0016DE80(void *, void *);

void func_00172B70(void *arg0, void *arg1) {
    s32 i;
    s32 count;
    *(s32 *)((char *)arg0 + 0x10) = *(s32 *)((char *)arg1 + 0x5C);
    func_0016DE80(*(void **)((char *)arg0 + 0x34), (char *)arg0 + 0x10);
    count = *(s32 ***)((char *)arg0 + 0x18) - *(s32 ***)((char *)arg0 + 0x14);
    for (i = 0; i < count; i++) {
        s32 **base = *(s32 ***)((char *)arg0 + 0x14);
        s32 off = i * 4;
        s32 *elem = *(s32 **)((char *)base + off);
        *(s32 *)((char *)elem + 0x24) = *(s32 *)((char *)arg0 + 0x10);
    }
}
