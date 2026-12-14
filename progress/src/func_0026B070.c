extern void func_001D4040(void *, const char *);
extern char D_00479E88[];
extern char D_0047A140[];

void *func_0026B070(void *arg0) {
    u32 sp[4];
    s32 *p;
    s32 i;
    u32 val;
    func_001D4040(sp, D_00479E88);
    val = sp[0];
    *(u32 *)arg0 = val;
    *(void **)((u8 *)arg0 + 4) = &D_0047A140;
    i = 7;
    p = (s32 *)((u8 *)arg0 + 0x24);
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
    return arg0;
}
