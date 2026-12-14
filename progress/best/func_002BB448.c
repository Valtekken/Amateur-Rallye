extern void func_002B8438(void *, void *);
extern int func_002B2028(int);
extern int func_003FA9B8(void *);
extern int func_003F931C(char *, void *, int);
extern void func_002B8C08(void *, void *);
extern int func_002B85A8(void *, char *, int, int, int);
extern int func_002B8938(void *, void *, int);
extern int func_002B1FC0(int);
extern int func_002BFB80(void *, int);
extern int func_002B8598(void *);
extern int func_002B8768(void *);
extern short func_002BFCE0(void *, char *);
extern void func_003F9698(char *, void *);
extern void func_002B84E0(void *, int);
extern char *strcpy(char *, const char *);

extern char D_0047FF88[];
extern char D_0047FF90[];
extern char D_0047FF98[];
extern char D_0047FFA0[];
extern char D_0047FFE0[];
extern char D_00480028[];
extern char D_00480068[];
extern char D_004800B0[];

typedef struct S { char pad[0x60]; int f60; short f64; } S;

int func_002BB448(S *arg0, void *arg1, void *arg2)
{
    char sp[0x150];
    char *bufD0 = sp + 0xD0;
    char *buf50 = sp + 0x50;
    char *tmp40 = sp + 0x40;
    int ret = 0;
    int size;
    int v;

    func_002B8438(sp, arg1);
    if (arg0->f60 != 0) {
        func_002B2028(arg0->f60);
        arg0->f60 = 0;
    }

    size = func_003FA9B8(arg1);
    func_003F931C(bufD0, arg1, size);
    strcpy(bufD0 + size, D_0047FF88);
    func_003F931C(buf50, arg1, size);
    strcpy(buf50 + size, D_0047FF90);

    func_002B8C08(sp, arg2);
    if (func_002B85A8(sp, bufD0, 0, 1, 1)) {
        if (func_002B8938(sp, tmp40, 8)) {
            v = func_002B1FC0(*(int *)(tmp40 + 4));
            arg0->f60 = v;
            if (func_002B8938(sp, tmp40, arg0->f60)) {
                if (func_002BFB80(arg0, arg0->f60)) {
                    if (func_002B8598((char *)arg0 + 0x28)) {
                        func_002B8768((char *)arg0 + 0x28);
                    }
                    func_002B8C08((char *)arg0 + 0x28, arg2);
                    *(int *)((char *)arg0 + 0x48) = 0;
                    if (func_002B85A8((char *)arg0 + 0x28, buf50, 0, 1, 0)) {
                        ret = 1;
                        arg0->f64 = func_002BFCE0(arg0, D_0047FF98);
                    } else {
                        func_003F9698(D_0047FFA0, buf50);
                    }
                } else {
                    func_003F9698(D_0047FFE0, bufD0);
                }
            } else {
                func_003F9698(D_00480028, bufD0);
            }
        } else {
            func_003F9698(D_00480068, bufD0);
        }
        func_002B8768(sp);
    } else {
        func_003F9698(D_004800B0, bufD0);
    }
    func_002B84E0(sp, 2);
    return ret;
}
