extern s32 D_004800F0;
extern s32 D_00480390;
extern s32 func_002B6290(s32, s32, void *);
extern void *func_002B62E0(void);
extern s32 func_002BB6A0(s32);
extern s32 D_002AD408(s32);

void *func_002BB7C0(void *arg0) {
    s32 *p = (s32 *)arg0;
    *p = (s32)&D_004800F0;
    p[1] = 8;
    p[2] = (s32)&D_00480390;
    p[4] = func_002BB6A0(D_002AD408(0x68));
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    func_002B6290(func_002B62E0(), p[1], arg0);
    return arg0;
}
