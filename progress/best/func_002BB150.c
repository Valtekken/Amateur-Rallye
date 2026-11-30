extern int func_002BB070(void);
extern void func_003F94D0(void *, int, int);

void func_002BB150(void *arg0, s32 arg1) {
    s32 off;

    if (func_002BB070()) {
        off = arg1 * 12;
        func_003F94D0(arg0, 0, 12);
        *(u32 *)((u8 *)arg0 + off + 4) = 0xFFFFFFFFu;
    }
}
