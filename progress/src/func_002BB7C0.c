extern s32 D_004800F0;
extern s32 D_00480390;
extern void func_002B6290(void *, s32, void *);
extern void *func_002B62E0(void);
extern s32 func_002BB6A0(s32);
extern s32 D_002AD408(s32);

void *func_002BB7C0(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 vt = (s32)&D_00480390;
    s32 nm = (s32)&D_004800F0;
    p[2] = vt;
    p[3] = 0;
    *p = nm;
    p[1] = 8;
    p[4] = func_002BB6A0(D_002AD408(0x68));
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    func_002B6290(func_002B62E0(), p[1], arg0);
    return arg0;
}
