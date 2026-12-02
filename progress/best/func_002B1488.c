extern void func_003F95A0(void *);
extern s32 D_00427D7C;
extern char D_10000[];
extern char D_4D9978[];

void func_002B1488(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 buf[12];
    func_003F95A0(buf);
    
    char *v = D_10000;
    u32 cmp = 0x800000U;
    u32 sel = 0x100000U;
    s32 buf0 = buf[0];
    s32 buf7 = buf[7];
    
    if ((u32)v > cmp) {
        v = (char *)sel;
    }
    
    s32 t = 0x2000000 - (s32)D_4D9978;
    t -= (s32)v;
    t -= 0x400;
    
    *arg0 = buf0;
    *arg1 = buf7;
    *arg2 = t;
    *arg3 = D_00427D7C;
}
