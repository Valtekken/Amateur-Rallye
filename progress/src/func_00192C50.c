extern void func_00192130(void *, void *);
extern void func_001D2900(void *, s32);
extern void func_001D4040(void *, void *);
extern void func_001E3D10(s32, void *, void *);
extern void func_001E33C8(s32, void *, s32);

void func_00192C50(void *arg0, void *arg1, void *arg2) {
    char buf[16];

    func_00192130(arg0, arg1);
    func_001D2900((char *)arg0 + 0xC, *(s32 *)((char *)arg0 + 0x80));
    func_001D4040(buf, *(void **)((char *)arg0 + 0xC));
    func_001E3D10(func_001E4280(), buf, arg2);
    func_001E33C8(func_001E4280(), buf, 0);
}
