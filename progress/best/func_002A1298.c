extern void *D_002AD408(s32);
extern s32 func_001D3310(void *);
extern s32 func_002A0DE8(void *, s32);
extern s32 D_0047C6F8;

void func_002A1298(void *arg0, s32 arg1) {
    void *p = D_002AD408(0x20);
    func_001D3310(p);
    *(s32 *)((char *)p + 0x14) = (s32)&D_0047C6F8;
    func_002A0DE8(p, arg1);
    *(s32 *)((char *)p + 0x18) = 0;
}
