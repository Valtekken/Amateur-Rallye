extern void func_001E4ED0(void *);
extern s32 D_004922B8;

void *func_001E4CC8(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 v = p[3];
    p[5] = 1;
    p[0] = 0;
    p[4] = 0;
    p[1] = 0;
    p[6] = D_004922B8;
    v &= -2;
    v &= -5;
    p[2] = 0xC;
    v &= -3;
    p[3] = v;
    func_001E4ED0(arg0);
    return arg0;
}
