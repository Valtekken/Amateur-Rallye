extern char D_0047D900[];
extern s32 *func_001C67D0(void *);
extern void func_00277408(void *, s32, s32, s32 *);
extern void func_003F9698(char *, s32);

void func_002AB7D0(void *arg0, s32 arg1, s32 arg2) {
    s32 value;

    if (*func_001C67D0(*(void **)((char *)arg0 + 8)) == 0) return;
    if (*(s32 *)((char *)arg0 + 0x10) == *(s32 *)((char *)arg0 + 0x14)) {
        func_003F9698(D_0047D900, arg1);
        return;
    }
    value = *(s32 *)(*(s32 *)((char *)arg0 + 0x14) - 4);
    *(s32 *)((char *)arg0 + 0x14) -= 4;
    func_00277408(*(void **)((char *)arg0 + 8), arg1, arg2, &value);
}
