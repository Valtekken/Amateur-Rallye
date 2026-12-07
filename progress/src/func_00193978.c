extern void func_00192FD8(void *arg0, void *arg1);
extern void func_001D2900(void *arg0, s32 arg1);
extern void func_001D4040(void *arg0, void *arg1);
extern void func_001E3D10(s32 arg0, void *arg1, void *arg2);
extern s32 func_001E4280(void);

void func_00193978(void *arg0, void *arg1, void *arg2) {
    char buf[16];
    s32 tmp;

    func_00192FD8(arg0, arg1);
    func_001D2900((char *)arg0 + 0xC, *(s32 *)((char *)arg0 + 0xB8));
    tmp = func_001E4280();
    func_001D4040(buf, *(void **)((char *)arg0 + 0xC));
    func_001E3D10(tmp, buf, arg2);
}
