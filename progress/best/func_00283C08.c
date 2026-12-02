s32 func_00283C68(void *);
void func_00283D08(void *, s32);

void func_00283C08(void *arg0, s32 arg1) {
    s32 val;

    if (*(s32 *)((u8 *)arg0 + 0xC) == 0) {
        return;
    }
    val = *(s32 *)((u8 *)arg0 + 0x10);
    if (val == 0) {
        val = func_00283C68(arg0);
        if (val == 0) {
            return;
        }
        *(s32 *)((u8 *)arg0 + 0x10) = val;
    }
    func_00283D08(arg0, arg1);
}
