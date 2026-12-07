extern void func_00178260(void *);
extern void func_002698B8(void *);
void func_00173C18(void *arg0) {
    s32 i, n1, n2;
    void *e;
    n1 = (*(s32 *)((u8 *)arg0 + 0x24) - *(s32 *)((u8 *)arg0 + 0x20)) >> 2;
    for (i = 0; i < n1; i++) {
        e = (*(void ***)((u8 *)arg0 + 0x20))[i];
        func_002698B8(*(void **)((u8 *)e + 0x18));
    }
    n2 = (*(s32 *)((u8 *)arg0 + 0x18) - *(s32 *)((u8 *)arg0 + 0x14)) >> 2;
    for (i = 0; i < n2; i++) {
        e = (*(void ***)((u8 *)arg0 + 0x14))[i];
        func_00178260(e);
    }
}
