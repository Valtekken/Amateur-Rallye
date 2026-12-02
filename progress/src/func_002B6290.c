extern void func_003F9698(const char *fmt, s32 index, s32 value);
extern const char D_0047EE68[];

void func_002B6290(s32 arg0, s32 arg1, s32 *arg2) {
    s32 base = arg0 + 0x2C;
    s32 **temp_16 = (s32 **)(base + arg1 * 4);
    if (*temp_16 != NULL) {
        func_003F9698(&D_0047EE68, arg1, *arg2);
    }
    *temp_16 = arg2;
}
