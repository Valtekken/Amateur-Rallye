typedef struct S S;
struct S {
    s32 f0; s32 f4; void *vtable; /* +0x8 */
    s32 fC;                       /* +0xC */
    f32 f10;                      /* +0x10 */
    f32 f14;                      /* +0x14 */
    f32 f18;                      /* +0x18 */
    s32 f1C;                      /* +0x1C */
    void *f20;                    /* +0x20 */
    void *f24;                    /* +0x24 */
};

typedef struct { s32 a; s32 f4; s32 c; s32 d; f32 f10; } R;         /* p->f20 */
typedef struct { s32 a; s32 b; s32 f8; s32 d; s32 e; s32 f; s32 g; s32 h; f32 f20; } Q; /* p->f24 */

extern s32 func_0011E528(void *);
extern s32 func_0011E650(s32, s32, s32);
extern void func_0011F878(void *);
extern s32 func_0011FAD0(void *, s32, s32);
extern void *func_00194C40(void);
extern f32 func_00194940(void *);
extern f32 func_00194910(void *);
extern void func_00194768(void *, f32);
extern void func_001947A0(void *, f32);
extern void func_001947D8(void *, f32);
extern s32 func_0011E2B8(s32, s32);
extern void func_0011E278(s32, s32);
extern void func_0011DFB8(s32);
extern void func_001D4040(void *, const char *);
extern s32 func_001E3598(void *, void *);
extern void *func_00297500(void);
extern s32 func_002971B0(void *);
extern void *func_002A1700(void);
extern void func_002A1290(void *, void *, s32);

extern s32 D_004267B0;
extern char D_004477F0[];
extern char D_00447808[];

void func_0011F538(S *p)
{
    void *a;
    void *v;
    s32 cnt;
    s32 i;
    char buf[16];
    s32 t;
    Q *q;
    f32 f;
    f32 f2;

    if (func_0011E528((void *)p->fC)) return;
    if (p->f1C) return;

    a = (void *)func_001E4280();
    func_001D4040(buf, D_004477F0);
    if (func_001E3598(a, buf)) {
        func_0011E650(p->fC, 5, 0);
    } else {
        func_0011E650(p->fC, 3, 0);
    }

    func_0011F878(p);

    i = 1;
    v = func_00297500();
    cnt = func_002971B0(v);
    do {
        if (i == cnt) func_0011FAD0(p, cnt, 1);
        else func_0011FAD0(p, i, 0);
        i++;
    } while (i < 4);

    if (cnt == 3) {
        ((R *)p->f20)->f4 = 1;
        ((R *)p->f20)->f10 = func_00194940(func_00194C40());
    } else {
        ((R *)p->f20)->f4 = 1;
        ((R *)p->f20)->f10 = ((R *)p->f20)->f10 / 1.2f;
    }

    if (cnt == 2) {
        f = func_00194910(func_00194C40());
        if (0.05f <= f && ((Q *)p->f24)->f20 < 0.05f) {
            D_004267B0 = D_004267B0 + 1;
        } else if (f < 0.05f && 0.05f <= ((Q *)p->f24)->f20) {
            D_004267B0 = D_004267B0 - 1;
        }
        ((Q *)p->f24)->f8 = 1;
        ((Q *)p->f24)->f20 = f;
    } else {
        f2 = ((Q *)p->f24)->f20 / 1.2f;
        if (0.05f <= f2 && ((Q *)p->f24)->f20 < 0.05f) {
            D_004267B0 = D_004267B0 + 1;
        } else if (f2 < 0.05f && 0.05f <= ((Q *)p->f24)->f20) {
            D_004267B0 = D_004267B0 - 1;
        }
        ((Q *)p->f24)->f8 = 1;
        ((Q *)p->f24)->f20 = f2;
    }

    t = func_0011E2B8(p->fC, 1);
    if (t == -3) {
        func_00194768(func_00194C40(), p->f10);
        func_001947A0(func_00194C40(), p->f14);
        func_001947D8(func_00194C40(), p->f18);
        func_0011E278(p->fC, 0xC);
        p->f1C = 1;
    } else {
        if (t < -3) goto tail;
        if (t >= 4) goto tail;
        if (t <= 0) goto tail;
        {
            void *s = func_002A1700();
            func_001D4040(buf, D_00447808);
            func_002A1290(s, buf, 2);
            func_0011E278(p->fC, 0xC);
        }
    tail:;
    }

    func_0011DFB8(p->fC);
}
