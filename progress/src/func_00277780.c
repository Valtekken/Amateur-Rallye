/* identical to func_002AB7D0 (matched), with its names changed by decompdecomp */
extern char D_0047A020[];
extern int *func_001C67D0(void *);
extern void func_00277408(void *, int, int, int *);
extern void func_003F9698(char *, int);

void func_00277780(void *arg0, int arg1, int arg2) {
    int *p;
    int value;

    if (*func_001C67D0(*(void **)((char *)arg0 + 8)) != 0) return;
    p = (int *)((char *)arg0 + 0x10);
    if (p[0] != p[1]) {
        value = *(int *)(p[1] - 4);
        p[1] -= 4;
        func_00277408(*(void **)((char *)arg0 + 8), arg1, arg2, &value);
    } else {
        func_003F9698(D_0047A020, arg1);
    }
}
