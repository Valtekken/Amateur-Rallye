extern void func_003F1668(void);
extern int PollSema_2(int);
extern void func_00404EA8(char *, ...);
extern int ReferThreadStatus_2(int, void *);
extern int func_003F1DA0(int);
extern void SignalSema_2(int);
extern void func_00405650(int);
extern int func_00405CC0(void *, unsigned int, int);
extern volatile int D_0043E710, D_0043E71C, D_0043E728, D_0043E738;
extern int D_0043F8D0[];
extern int D_0049D590;
extern char D_0049D598[];
extern char D_0048B510[], D_0048B538[];

int func_003F1B98(int a)
{
    int i;

    func_003F1668();
    if (D_0043E728 != PollSema_2(D_0043E728)) {
        if (D_0043E710 > 0)
            func_00404EA8(D_0048B510, a, D_0043E71C);
        return 0;
    }
    D_0043E71C = a;
    ReferThreadStatus_2(D_0049D590, D_0049D598);
    if (func_003F1DA0(1)) {
        SignalSema_2(D_0043E728);
        return 0;
    }
    func_00405650(0);
    if (D_0043E738 < 0) {
        do {
            if (func_00405CC0(D_0043F8D0, 0x80000595, 0) < 0) {
                if (D_0043E710 > 0)
                    func_00404EA8(D_0048B538);
                for (i = 0x10000000; i != -1; i--)
                    ;
                continue;
            }
            if (D_0043F8D0[9] != 0) {
                D_0043E738 = 0;
                break;
            }
            for (i = 0x10000000; i != -1; i--)
                ;
        } while (1);
    }
    return 1;
}
