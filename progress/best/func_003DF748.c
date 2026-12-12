extern void func_003DF208(void *, int);
extern void D_002AD530(void);
extern void D_002AD390(void *);

typedef struct {
    long long d0;
    long long d1;
} D16;

extern D16 D_004898A8;
extern D16 D_00488F58;
extern int D_00489120;

typedef struct Obj {
    struct Obj *v0;
    char pad4[0x1c];
    int f20;
    char pad24[4];
    void *v28;
} Obj;

void func_003DF748(void *arg0, int arg1)
{
    Obj *obj = (Obj *)arg0;
    D16 tmp2;
    D16 tmp1;
    Obj *b1 = *(Obj **)obj;
    Obj *b2;

    b1->v28 = &D_004898A8;
    if (arg1 == 0) {
        D16 *p = &D_004898A8;
        tmp1 = *p;
        ((unsigned short *)&tmp1)[4] = (unsigned short)(((unsigned short *)p)[4] + ((int)obj - ((int)b1 - 0x68)));
        b1->v28 = &tmp1;
    }

    func_003DF208((char *)obj + 8, 2);

    b2 = *(Obj **)obj;
    {
        D16 *p = &D_00488F58;
        b2->v28 = p;
        tmp2 = *p;
        ((unsigned short *)&tmp2)[4] = (unsigned short)(((unsigned short *)p)[4] + ((int)obj - ((int)b2 - 8)));
        b2->v28 = &tmp2;
        if (arg1 & 2) {
            b2->v28 = &D_00489120;
            if (b2->f20 != 0)
                D_002AD530();
        }
    }
    if (arg1 & 1)
        D_002AD390(arg0);
}
