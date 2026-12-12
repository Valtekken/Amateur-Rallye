typedef struct X {
    char pad[0x1C];
    int f1C;
    int f20;
    char pad2[0x3C];
    int f60;
    char pad3[8];
    int f6C;
    int f70;
} X;

extern int func_001A5DB0(X *);
extern int func_001E4280(void);
extern void *func_001E3820(int, int, void *);
extern int func_001A5E00(X *, int);

int func_001A5950(X *arg0, int arg1) {
    int var_19;
    int var_18;
    int off;
    void *tmp;

    var_19 = 0;
    var_18 = 0;

    if (func_001A5DB0(arg0) != 0) {
        var_18 = 1;
        var_19 = 2;
    }

    off = arg1 * 4;
    tmp = func_001E3820(func_001E4280(), arg0->f20 + off, &arg0->f70);
    if ((tmp != 0) && (*(int *)((char *)*(void **)((char *)tmp + 8) + 0x48) != 0)) {
        var_18 = 1;
        var_19 = 0x69;
    }

    tmp = func_001E3820(func_001E4280(), arg0->f1C + off, &arg0->f6C);
    if ((tmp != 0) && (*(int *)((char *)*(void **)((char *)tmp + 8) + 0x100) != 0)) {
        var_18 = 1;
        var_19 = 2;
    }

    if (func_001A5E00(arg0, arg1) != 0) {
        var_18 = 1;
        var_19 = 0x3C;
    }

    if (var_18 != 0) {
        int *p = (int *)(arg0->f60 + off);
        if (*p == 0) {
            *p = var_19;
        }
    }

    return var_18;
}
