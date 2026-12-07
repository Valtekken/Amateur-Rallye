extern s32 D_004267A8;
extern s32 D_004267AC;
extern s32 D_004267B0;
extern void *func_00262838(void);
extern void func_002625C8(void *, void *);
extern void D_002AD390(void *);

void func_00262D58(void *arg0, s32 arg1) {
    s32 v;
    v = D_004267A8;
    *(s32 *)arg0 = (s32)0xDEADDEAD;
    D_004267A8 = v - 1;
    if (*(s32 *)((char *)arg0 + 0x18) != 0) {
        D_004267AC = D_004267AC - 1;
    }
    if (*(f32 *)((char *)arg0 + 0x20) < 0.05f) {
        D_004267B0 = D_004267B0 - 1;
    }
    func_002625C8(func_00262838(), arg0);
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
