extern char D_00444B30[], D_00447708[], D_00447728[], D_00447748[];
extern u32 D_0044DBA0[], D_0040E618[];
extern s32 func_001E4280(void);
extern void func_001D4040(void *, char *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern void func_00152688(void *);
extern void func_00152720(void *, u32 *, u32 *);
extern void func_00152918(void *, u32 *);
extern s32 func_00193B60(void);
extern void func_00191C50(s32, s32);
extern void func_00191FD0(s32, s32);
extern void func_00192998(s32, s32, s32);
extern void *func_001189C0(void);
extern void func_00192AF0(s32, s32, s32);
extern void func_00192BE0(s32, s32, s32);
extern void func_00191E60(s32, s32);
extern void func_00191EB8(s32, s32);
extern void func_00191B08(s32, s32);
extern void func_0011E278(s32, s32);
extern void func_002B2028(void *);

typedef struct {
    u32 *begin;
    u32 *cur;
    u32 *end;
    u32 *b2;
    u32 *m2;
    u32 *e2;
    u32 f18;
    s32 f1C;
    u32 *f20;
    u32 rest[11];
} Ctx;

typedef struct { u32 pad[3], unkC; } Arg;

void func_0011EB10(Arg *arg0) {
    char buf[0x10];
    Ctx s;
    Ctx *ps;
    u32 *pb;
    u32 val, out;
    u32 i, n, t;

    t = func_001E4280();
    func_001D4040(buf, D_00444B30);
    func_001E3D10(t, buf, 1);
    s.f20 = D_0044DBA0;
    s.begin = 0; s.cur = 0; s.end = 0;
    s.b2 = 0; s.m2 = 0; s.e2 = 0;
    s.f1C = 1;
    ps = &s;
    pb = &s.b2;
    func_00152688(ps);

    i = 0;
loop:
    val = i;
    if (ps->cur == ps->end) goto grow;
    if (ps->cur) *ps->cur = i;
    ps->cur += 1;
    goto next;
grow:
    func_00152720(ps, ps->cur, &val);
next:
    i++;
    if (i < 10) goto loop;
    func_00152918(ps, &out);

    func_00191C50(func_00193B60(), 0x18);
    func_00191FD0(func_00193B60(), 1);
    func_00192998(func_00193B60(), 0, 9);
    n = func_00193B60();
    func_00192AF0(n, 0, *(u32 *)((char *)func_001189C0() + 0x1D8));
    func_00192998(func_00193B60(), 1, 6);
    n = func_00193B60();
    func_00192AF0(n, 1, *(u32 *)((char *)func_001189C0() + 0x13C));
    func_00192BE0(func_00193B60(), 1, out);
    func_00191E60(func_00193B60(), 2);
    func_00191EB8(func_00193B60(), 1);
    func_00191B08(func_00193B60(), 2);

    t = func_001E4280();
    func_001D4040(buf, D_00447708);
    func_001E3EC0(t, buf, 9);
    t = func_001E4280();
    func_001D4040(buf, D_00447728);
    func_001E3EC0(t, buf, 6);
    t = func_001E4280();
    func_001D4040(buf, D_00447748);
    func_001E3D10(t, buf, 1);

    func_0011E278(arg0->unkC, 0x37);
    s.f20 = D_0044DBA0;

    n = (s32)(pb[2] - pb[0]);
    if (n != 0) {
        if ((n << 2) != 0) func_002B2028((void *)pb[0]);
        else { *(u32 *)pb[0] = D_0040E618[-1]; D_0040E618[-1] = pb[0]; }
    }
    n = (s32)(ps->end - ps->begin);
    if (n != 0) {
        if ((n << 2) != 0) func_002B2028(ps->begin);
        else { *ps->begin = D_0040E618[-1]; D_0040E618[-1] = (u32)ps->begin; }
    }
}
