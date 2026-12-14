extern void func_001D4040(void *a, void *b);
extern char D_0047AD30[];
extern char D_0047D638[];

void *func_0027E468(void *arg0) {
    s32 sp[8];
    s32 *z;
    func_001D4040(sp, D_0047AD30);
    ((s32 *)arg0)[1] = sp[0];
    ((s32 *)arg0)[0] = -1;
    ((u32 *)arg0)[2] = (u32)D_0047D638;
    ((s32 *)arg0)[3] = 0;
    z = (s32 *)((char *)arg0 + 0xC);
    z[1] = 0;
    z[2] = 0;
    return arg0;
}
