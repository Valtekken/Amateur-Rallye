void func_00192A80(void *arg0, s32 arg1, void *arg2) {
    s32 tmp;
    char buf[16];

    func_00192130(arg0, arg1);
    func_001D2900((char *)arg0 + 0xC, *(s32 *)((char *)arg0 + 0x70));
    tmp = func_001E4280();
    func_001D4040(buf, *(s32 *)((char *)arg0 + 0xC));
    func_001E3F50(tmp, buf, arg2);
}
