extern void func_00206A80(void *);
extern s32 D_00478550;

void *func_00207230(void *arg0) {
    volatile s32 dummy[4];
    void *q;
    (void)dummy;
    *(s32 *)((char *)arg0 + 0x24) = (s32)&D_00478550;
    *(f32 *)((char *)arg0 + 4) = 0.0001f;
    *(s32 *)((char *)arg0 + 8) = -1;
    q = (char *)arg0 + 0xC;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)q + 4) = 0;
    *(s32 *)((char *)q + 8) = 0;
    func_00206A80((char *)arg0 + 0x18);
    return arg0;
}
