/* identical to func_001D1B50 (matched), with its names changed by decompdecomp */
extern s32 func_003FA388(char *, void *, s32, s32 *);
extern void func_001D1F58(void *);
extern void *D_00475C58;

s32 func_001D1C50(void *arg0, s32 arg1) {
    s32 bad = !(*(char **)((char *)arg0 + 4) < *(char **)((char *)arg0 + 8));
    s32 n;

    if (bad) {
        return 0;
    }
    if (func_003FA388(*(char **)((char *)arg0 + 4), &D_00475C58, arg1, &n) != 1) {
        return 0;
    }
    *(char **)((char *)arg0 + 4) = *(char **)((char *)arg0 + 4) + n;
    func_001D1F58(arg0);
    return 1;
}
