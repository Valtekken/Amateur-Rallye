void *D_002AD408(s32);
s32 func_001DF2B0(void *, s32, s32);
s32 func_001FF0F8(s32 *);
s32 func_002936B0(void *, void *, s32);
extern char D_0044DD18[];
extern s32 D_00494C30;

void *func_002A25C8(void) {
    s32 sp[5];
    void *obj;
    char *tmp;
    s32 v0_val;

    obj = D_002AD408(0x24);
    ((s32*)obj)[4] = (s32)D_0044DD18;
    tmp = (char*)obj + 0x14;
    v0_val = D_00494C30;

    ((s32*)obj)[2] = 0;
    ((s32*)obj)[3] = 0;
    ((s32*)obj)[1] = 0;
    ((s32*)obj)[0] = 0;
    ((s32*)tmp)[0] = 0;
    ((s32*)tmp)[2] = 0;
    ((s32*)tmp)[1] = 0;
    ((s32*)obj)[8] = v0_val;

    sp[0] = 0;
    func_001DF2B0(obj, func_002936B0(&sp[0], tmp, 0), 0);
    sp[4] = 0;
    func_001DF2B0(obj, func_001FF0F8(&sp[4]), 0);
    return obj;
}
