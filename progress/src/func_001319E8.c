extern int func_0010BF88(int,int),func_0010BFA0(void),func_00194398(int),func_00194428(int),func_00194548(int),func_001945D8(int),func_00194668(int),func_00194C40(void);
extern void func_001944F8(int,int),func_001D4040(char *,char *),func_001E3EC0(int,char *,int);
extern char D_00449F18[],D_00449F60[],D_00449F88[],D_00449FB0[],D_0044A1A0[],D_0044A1C0[];

void func_001319E8(void) {
    char buf[16];
    int x;
    int mode = 1;

    x = func_00194428(func_00194C40());
    if (x) mode = x;
    {
        int first = func_001E4280();
        func_001D4040(buf, D_00449F18);
        func_001E3EC0(first, buf, mode - 1);
    }
    if (!func_00194548(func_00194C40()))
        func_001944F8(func_00194C40(), 1);
    {
        int q = func_001E4280();
        func_001D4040(buf, D_00449F60);
        func_001E3EC0(q, buf, func_00194548(func_00194C40()) - 1);
    }
    {
        int q = func_001E4280();
        func_001D4040(buf, D_00449F88);
        func_001E3EC0(q, buf, func_001945D8(func_00194C40()));
    }
    {
        int q = func_001E4280();
        func_001D4040(buf, D_00449FB0);
        func_001E3EC0(q, buf, func_00194668(func_00194C40()));
    }
    x = func_00194398(func_00194C40());
    if (x < 10) {
        int y = func_001E4280();
        func_001D4040(buf, D_0044A1A0);
        func_001E3EC0(y, buf, 0);
    } else if (x < 25) {
        int z = (x - 10) / 3 + 1;
        int y = func_001E4280();
        func_001D4040(buf, D_0044A1A0);
        func_001E3EC0(y, buf, z);
    } else if (x < 36) {
        int y = func_001E4280();
        func_001D4040(buf, D_0044A1A0);
        func_001E3EC0(y, buf, func_0010BF88(func_0010BFA0(), x - 25));
    } else {
        int y = func_001E4280();
        func_001D4040(buf, D_0044A1A0);
        func_001E3EC0(y, buf, 12);
    }
    if (func_00194398(func_00194C40()) < 10) {
        int y = func_001E4280();
        func_001D4040(buf, D_0044A1A0);
        func_001E3EC0(y, buf, 0);
    } else {
        int z = (func_00194398(func_00194C40()) - 10) / 3 + 1;
        int y = func_001E4280();
        func_001D4040(buf, D_0044A1A0);
        func_001E3EC0(y, buf, z);
    }
    {
        int t = func_00194398(func_00194C40());
        if (t >= 10) t++;
        {
            int y = func_001E4280();
            func_001D4040(buf, D_0044A1C0);
            func_001E3EC0(y, buf, t);
        }
    }
}
