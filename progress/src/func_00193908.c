extern void func_00192FD8(void *arg0, void *arg1);
extern void func_001D2900(void *arg0, s32 arg1);
extern void func_001D4040(void *arg0, void *arg1);
extern void func_001E4070(s32 arg0, void *arg1, void *arg2);

void func_00193908(void *arg0, void *arg1, void *arg2) {
    s32 tmp;
    char buf[16];

    func_00192FD8(arg0, arg1);
    func_001D2900((char *)arg0 + 0xC, *(s32 *)((char *)arg0 + 0xB4));
    tmp = func_001E4280();
    func_001D4040(buf, *(void **)((char *)arg0 + 0xC));
    func_001E4070(tmp, buf, arg2);
}
