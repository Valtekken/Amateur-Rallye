void *D_002AD408(s32);
s32 func_001DF2B0(void *, s32, s32);
s32 func_001FF0F8(s32 *);
s32 func_002936B0(void *, void *, s32);
extern char D_0044DD18[];
extern s32 D_00494C30;

void *func_002A25C8(void) {
    s32 sp0;
    s32 sp10;
    void *obj;
    char *tmp;
    s32 v0_val;

    obj = D_002AD408(0x24);
    ((s32*)obj)[4] = (s32)D_0044DD18;
    tmp = (char*)obj + 0x14;
    
    // Load D_00494C30 early like target
    v0_val = D_00494C30;
    
    // Zero in target order: 0x10, 8, C, 4, 0, 0x14, 0x1C, 0x18
    ((s32*)obj)[2] = 0;   // +8
    ((s32*)obj)[3] = 0;   // +C
    ((s32*)obj)[1] = 0;   // +4
    ((s32*)obj)[0] = 0;   // +0
    ((s32*)tmp)[0] = 0;   // +0x14
    ((s32*)tmp)[2] = 0;   // +0x1C
    ((s32*)tmp)[1] = 0;   // +0x18
    
    ((s32*)obj)[8] = v0_val;  // +0x20
    
    sp0 = 0;
    func_001DF2B0(obj, func_002936B0(&sp0, tmp, 0), 0);
    sp10 = 0;
    func_001DF2B0(obj, func_001FF0F8(&sp10), 0);
    return obj;
}
