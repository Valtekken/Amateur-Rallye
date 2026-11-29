extern void func_001D4040(void *, const char *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern void func_00152688(void *);
extern void func_00152720(void *, void *, void *);
extern void func_00152918(void *, void *);
extern void *func_00193B60(void);
extern void func_00191C50(void *, s32);
extern void func_00191FD0(void *, s32);
extern void func_00191E60(void *, s32);
extern void func_00191EB8(void *, s32);
extern void func_00191B08(void *, s32);
extern void func_00192998(void *, s32, s32);
extern void func_00192AF0(void *, s32, s32);
extern void func_00192BE0(void *, s32, s32);
extern void func_0011E278(s32, s32);
extern void *func_001189C0(void);
extern void func_002B2028(void *);
extern char D_00444B30[], D_00447708[], D_00447748[];
extern u32 D_0044DBA0[], D_0040E618[];

typedef struct { u32 f0, f4, f8, fC; } G;

void func_0011EE30(G *arg0) {
    char buf[0x10];
    u32 a[20];
    s32 i, t60, t64;
    s32 v;
    u32 *d = D_0044DBA0, *pf;

    i = 0;
    v = func_001E4280();
    func_001D4040(buf, D_00444B30);
    func_001E3D10(v, buf, 1);
    a[8] = (u32)d;
    a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0;
    func_00152688(a);
    a[3] = 1;
    pf = &a[3];
    do {
        u32 p = a[1];
        t60 = i;
        if (p != a[2]) {
            if (p != 0) *(u32 *)p = i;
            a[1] = p + 4;
        } else {
            func_00152720(a, (void *)p, &t60);
        }
        i++;
    } while (i < 10);
    func_00152918(a, &t64);
    func_00191C50(func_00193B60(), 0x1C);
    func_00191FD0(func_00193B60(), 1);
    func_00192998(func_00193B60(), 0, 9);
    v = (s32)func_00193B60();
    func_00192AF0((void *)v, 0, ((G *)func_001189C0())->fC);
    func_00192998(func_00193B60(), 1, 2);
    v = (s32)func_00193B60();
    func_00192AF0((void *)v, 1, ((G *)func_001189C0())->f0);
    func_00192BE0(func_00193B60(), 1, t64);
    func_00152918(a, &t64);
    func_00192998(func_00193B60(), 2, 5);
    v = (s32)func_00193B60();
    func_00192AF0((void *)v, 2, ((G *)func_001189C0())->f8);
    func_00192BE0(func_00193B60(), 2, t64);
    func_00191E60(func_00193B60(), 3);
    func_00191EB8(func_00193B60(), 1);
    func_00191B08(func_00193B60(), 2);
    v = func_001E4280();
    func_001D4040(buf, D_00447708);
    func_001E3EC0(v, buf, 9);
    v = func_001E4280();
    func_001D4040(buf, D_00447748);
    func_001E3D10(v, buf, 0);
    func_0011E278(arg0->fC, 0xA);
    a[8] = (u32)d;
    {
        u32 p = *pf;
        s32 n = (s32)(pf[2] - p) >> 2;
        if (n != 0) {
            if ((n << 2) != 0) func_002B2028((void *)p);
            else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = p; }
        }
    }
    {
        u32 p = a[0];
        s32 n = (s32)(a[2] - p) >> 2;
        if (n != 0) {
            if ((n << 2) != 0) func_002B2028((void *)p);
            else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = p; }
        }
    }
}
