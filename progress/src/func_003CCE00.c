extern u8 D_0049C200[];
s32 func_003F931C(void *, void *, u32);
u32 func_003FA9B8(void *);

void func_003CCE00(void *arg0) {
    void *addr;
    u32 len;
    if (arg0 == 0) {
        return;
    }
    addr = (void *)((u32)D_0049C200 | 0x20000000);
    len = func_003FA9B8(addr);
    if (len < 0x400) {
        len = func_003FA9B8(addr);
    } else {
        len = 0x3FF;
    }
    func_003F931C(arg0, (void *)((u32)D_0049C200 | 0x20000000), len);
    ((u8 *)arg0)[len] = 0;
}
