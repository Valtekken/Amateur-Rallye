typedef struct { s32 *p0, *p1, *p2; } V;
typedef struct { V a; V b; s32 x; s32 y; void *vt; } R;

extern void func_00152688(R *);
extern void func_00152720(R *, s32 *, s32 *);
extern void func_00152918(R *, s32 *);
extern s32 func_00196028(void);
extern s32 func_00195788(s32, s32);
extern s32 func_00193B60(void);
extern s32 func_001918C0(void);
extern s32 func_001189C0(void);
extern void func_00192998(s32, s32, s32);
extern void func_00192AF0(s32, s32, s32);
extern void func_00192BE0(s32, s32, s32);
extern void func_002B2028(void *);
extern u32 D_0040E618[];
extern char D_0044DBA0[];

#define FREEV(p) { \
    s32 *bp = (p).p0; \
    s32 nn = (p).p2 - bp; \
    if (nn != 0) { \
        s32 sz = nn * 4; \
        if (sz != 0) { \
            func_002B2028(bp); \
        } else { \
            s32 *pool = (s32 *)D_0040E618 - 1; \
            *bp = *pool; \
            *pool = (s32)bp; \
        } \
    } \
}

void func_00116670(s32 arg1) {
    R a;
    R b;
    s32 t0, t1, t2, t3, t4, t5, t6, t7, t8;
    s32 x, y;
    s32 i, n;

    a.vt = D_0044DBA0;
    a.a.p0 = 0; a.a.p1 = 0; a.a.p2 = 0;
    a.b.p0 = 0; a.b.p1 = 0; a.b.p2 = 0;
    a.y = 1;
    func_00152688(&a);
    for (i = 0; i < 0x1D; i++) {
        if (i < 0x15 || arg1 != 0) {
            t0 = i;
            if (a.a.p1 != a.a.p2) {
                if (a.a.p1) *a.a.p1 = t0;
                a.a.p1++;
            } else {
                func_00152720(&a, a.a.p1, &t0);
            }
        }
    }
    if (func_00195788(func_00196028(), 0xC)) {
        t1 = 0x17;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t1; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t1);
    }
    if (func_00195788(func_00196028(), 0xD)) {
        t2 = 0x18;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t2; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t2);
    }
    if (func_00195788(func_00196028(), 0xB)) {
        t3 = 0x16;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t3; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t3);
    }
    if (func_00195788(func_00196028(), 0xE)) {
        t4 = 0x19;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t4; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t4);
    }
    if (func_00195788(func_00196028(), 0xF)) {
        t5 = 0x1A;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t5; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t5);
    }
    if (func_00195788(func_00196028(), 0x10)) {
        t6 = 0x1B;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t6; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t6);
    }
    if (func_00195788(func_00196028(), 0x11)) {
        t7 = 0x1C;
        if (a.a.p1 != a.a.p2) { if (a.a.p1) *a.a.p1 = t7; a.a.p1++; }
        else func_00152720(&a, a.a.p1, &t7);
    }

    b.vt = D_0044DBA0;
    b.a.p0 = 0; b.a.p1 = 0; b.a.p2 = 0;
    b.b.p0 = 0; b.b.p1 = 0; b.b.p2 = 0;
    b.y = 1;
    func_00152688(&b);
    for (i = 0; i < 10; i++) {
        t8 = i;
        if (b.a.p1 != b.a.p2) {
            if (b.a.p1) *b.a.p1 = t8;
            b.a.p1++;
        } else {
            func_00152720(&b, b.a.p1, &t8);
        }
    }

    func_00193B60();
    n = func_001918C0();
    for (i = 0; i < n; i++) {
        func_00152918(&a, &x);
        func_00152918(&b, &y);
        func_00192998(func_00193B60(), i, x);
        func_00192AF0(func_00193B60(), i, *(s32 *)(func_001189C0() + x * 0x34 + 4));
        func_00192BE0(func_00193B60(), i, y);
    }

    b.vt = D_0044DBA0;
    FREEV(b.b);
    FREEV(b.a);
    a.vt = D_0044DBA0;
    FREEV(a.b);
    FREEV(a.a);
}
