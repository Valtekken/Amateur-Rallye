extern s32 func_00283C68(void *);
extern void func_00283D08(void *, s32);

void func_00283C08(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xC) == 0) {
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x10) == 0) {
        if ((*(s32 *)((u8 *)arg0 + 0x10) = func_00283C68(arg0)) == 0) {
            return;
        }
    }
    func_00283D08(arg0, arg1);
}
