extern int func_003F1EB0(int);
extern void func_004055A0(void *, int);
extern int func_00405E90(void *, int, int, void *, int, void *, int, int, int);
extern int SignalSema_2(int);
extern int D_0043E72C;
extern int D_0043FD40;
extern char D_0043F900[];
extern char D_00440148[];

int func_003F24F8(int arg0) {
    int *p = &D_0043FD40;
    int ret;

    if (func_003F1EB0(0x22) == 0) {
        return 0;
    }
    *p = arg0;
    func_004055A0(p, 4);
    if (func_00405E90(&D_00440148, 0x22, 0, p, 4, D_0043F900, 4, 0, 0) < 0) {
        SignalSema_2(D_0043E72C);
        return 0;
    }
    ret = *(int *)((unsigned int)D_0043F900 | 0x20000000);
    SignalSema_2(D_0043E72C);
    return ret;
}
