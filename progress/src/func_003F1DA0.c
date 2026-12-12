extern int D_0043E710, D_0043E730;
extern char D_0043F8D0[], D_0048B550[];
extern int func_00404EA8(const char *);
extern int func_00406080(void *);
extern void func_003F12D0(int);
int func_003F1DA0(int a) {
    if (!a) {
        if (D_0043E710 > 0) func_00404EA8(D_0048B550);
        while (D_0043E730 || func_00406080(D_0043F8D0)) func_003F12D0(60);
        return 0;
    }
    if (D_0043E730 || func_00406080(D_0043F8D0)) return 1;
    return 0;
}
