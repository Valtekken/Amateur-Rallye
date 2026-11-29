extern void *func_002B1FC0(int);
extern void func_003CC9E8(int, int, void *);
extern void func_003CCB20(int, int, int, int, int);
extern int func_003CCCA8(int, int, void *, int, int, int);
extern void func_003CCE88(int, int, void *, int);
extern int func_003F73B8(void *);
extern void func_003F9698(void *, ...);
extern void func_003FA8A4(void *, void *);
extern char *func_003FAF48(int, void *);
extern char D_0047E250[];
extern char D_0047E258[];
extern char D_0047E278[];
extern char D_0047E2A0[];
extern char D_0047E2A8[];
extern char D_0047E2D0[];

int func_002B2F38(void *arg0, int arg1, int arg2, short arg3, short arg4) {
    int sp0 = arg1;
    int sp4 = arg2;
    short sp8 = arg3;
    short spA = arg4;
    void *spC;
    char *sp10;
    int sp14 = 0;
    int sp18 = 0;
    char sp20[2];

    sp20[0] = D_0047E2A0[0];
    sp20[1] = D_0047E2A0[1];

    func_003CCE88(sp0, sp4, D_0047E250, 0);
    func_003CC9E8(0, 0, &sp18);

    if (sp8 != 1) {
        return spA;
    }

    spC = func_002B1FC0(0xD);
    func_003CCB20(sp0, sp4, 0, 0, 0);
    func_003CC9E8(0, 0, &sp18);
    func_003FA8A4(spC, D_0047E258);

    sp18 = func_003CCCA8(sp0, sp4, D_0047E278, 0, 1, *(int *)((char *)arg0 + 0x18));
    func_003CC9E8(0, 0, &sp18);
    if (sp18 == 0) {
        func_003F9698(D_0047E2A8, sp18);
        return 0;
    }

    while (1) {
        sp10 = func_003FAF48(*(int *)((char *)arg0 + 0x18) + 0x20, spC);
        if (sp10 != 0) {
            func_003FA8A4(sp20, sp10 + 0x10);
            if (sp14 == func_003F73B8(sp20)) {
                sp14++;
                sp18 = func_003CCCA8(sp0, sp4, D_0047E278, 0, 1, *(int *)((char *)arg0 + 0x18));
                func_003CC9E8(0, 0, &sp18);
            } else {
                sp18 = func_003CCCA8(sp0, sp4, D_0047E278, 1, 1, *(int *)((char *)arg0 + 0x18));
                func_003CC9E8(0, 0, &sp18);
            }
        } else {
            sp18 = func_003CCCA8(sp0, sp4, D_0047E278, 1, 1, *(int *)((char *)arg0 + 0x18));
            func_003CC9E8(0, 0, &sp18);
            func_003F9698(D_0047E2D0);
        }
        if (sp18 <= 0) break;
    }

    return sp14;
}
