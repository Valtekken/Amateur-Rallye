extern void func_00207290(void *, int);
extern void func_002B2028(int *);
extern void func_003F93CC(int, int, int);
extern int D_0040E618[];
extern int D_004784F0[];

typedef struct Vec { int *begin; int *end; int *cap; } Vec;

void func_00207A80(void *arg0, int arg1) {
    int sp0;
    void *sp4;
    void *sp8;
    Vec *v17, *v18, *v19, *v20, *v21, *v22, *v23;
    int *b, *e;

    *(int *)((char *)arg0 + 0x24) = (int)D_004784F0;
    sp0 = arg1;

    v17 = (Vec *)((char *)arg0 + 0x28);
    v18 = (Vec *)((char *)arg0 + 0x34);
    v20 = (Vec *)((char *)arg0 + 0x40);
    v21 = (Vec *)((char *)arg0 + 0x4C);
    v22 = (Vec *)((char *)arg0 + 0x58);
    v19 = (Vec *)((char *)arg0 + 0x64);
    v23 = (Vec *)((char *)arg0 + 0x70);
    sp8 = (char *)arg0 + 0xC;
    sp4 = (char *)arg0 + 0x7C;

    b = v17->begin; e = v17->end;
    func_003F93CC((int)b, (int)e, 0);
    v17->end = (int *)((char *)v17->end - ((char *)e - (char *)b));

    b = v18->begin; e = v18->end;
    func_003F93CC((int)b, (int)e, 0);
    v18->end = (int *)((char *)v18->end - ((char *)e - (char *)b));

    b = v20->begin; e = v20->end;
    func_003F93CC((int)b, (int)e, 0);
    v20->end = (int *)((char *)v20->end - ((char *)e - (char *)b));

    b = v21->begin; e = v21->end;
    func_003F93CC((int)b, (int)e, 0);
    v21->end = (int *)((char *)v21->end - ((char *)e - (char *)b));

    b = v22->begin; e = v22->end;
    func_003F93CC((int)b, (int)e, 0);
    v22->end = (int *)((char *)v22->end - ((char *)e - (char *)b));

    b = v19->begin; e = v19->end;
    func_003F93CC((int)b, (int)e, 0);
    v19->end = (int *)((char *)v19->end - ((char *)e - (char *)b));

    b = v23->begin; e = v23->end;
    func_003F93CC((int)b, (int)e, 0);
    v23->end = (int *)((char *)v23->end - ((char *)e - (char *)b));

    b = ((Vec *)sp4)->begin; e = ((Vec *)sp4)->end;
    func_003F93CC((int)b, (int)e, 0);
    ((Vec *)sp4)->end = (int *)((char *)((Vec *)sp4)->end - ((char *)e - (char *)b));

    b = ((Vec *)sp8)->begin; e = ((Vec *)sp8)->end;
    func_003F93CC((int)b, (int)e, 0);
    ((Vec *)sp8)->end = (int *)((char *)((Vec *)sp8)->end - ((char *)e - (char *)b));

    b = *(int **)((char *)arg0 + 0x7C);
    if ((*(int *)((char *)arg0 + 0x84) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x84) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x70);
    if ((*(int *)((char *)arg0 + 0x78) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x78) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x64);
    if ((*(int *)((char *)arg0 + 0x6C) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x6C) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x58);
    if ((*(int *)((char *)arg0 + 0x60) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x60) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x4C);
    if ((*(int *)((char *)arg0 + 0x54) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x54) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x40);
    if ((*(int *)((char *)arg0 + 0x48) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x48) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x34);
    if ((*(int *)((char *)arg0 + 0x3C) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x3C) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }
    b = *(int **)((char *)arg0 + 0x28);
    if ((*(int *)((char *)arg0 + 0x30) - (int)b) >> 2) {
        if (((*(int *)((char *)arg0 + 0x30) - (int)b) >> 2) << 2) func_002B2028(b);
        else { *b = D_0040E618[-1]; D_0040E618[-1] = (int)b; }
    }

    func_00207290(arg0, sp0);
}
