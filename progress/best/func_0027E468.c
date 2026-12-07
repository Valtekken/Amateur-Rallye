extern void func_001D4040(void *a, void *b);
extern char D_0047AD30[];
extern void *D_0047D638;

void *func_0027E468(void *arg0) {
    s32 sp[4];
    s32 val;
    char *q;
    func_001D4040(sp, D_0047AD30);
    val = sp[0];
    ((s32 *)arg0)[0] = -1;
    ((s32 *)arg0)[1] = val;
    q = (char *)arg0 + 0xC;
    ((u32 *)arg0)[2] = (u32)&D_0047D638;
    ((s32 *)arg0)[3] = 0;
    *(s32 *)(q + 4) = 0;
    *(s32 *)(q + 8) = 0;
    return arg0;
}
