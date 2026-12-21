extern s32 func_00298278(s32);
extern void func_00298330(s32, void *);

void func_00298230(s32 arg0, void *arg1) {
    if (*(s32 *)((u8 *)arg1 + 0x4C) != 0) {
        func_00298278(arg0);
        func_00298330(arg0, arg1);
    }
}
