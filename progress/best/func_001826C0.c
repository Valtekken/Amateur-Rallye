typedef struct {
    char p0[8];
    s32 f8;
    char p1[0x14];
    s32 f1C;
    f32 f20;
    char p2[0x40];
    s32 f64;
    char p3[0x10];
    s64 f78;
    char p4[8];
    s32 f88;
} Sub;

typedef struct {
    char pad0[0xC];
    void *p0C[8];
    void *p2C[8];
    void *p4C;
    void *p50;
    s32 a54[4];
    s32 a64[4];
    s32 p74;
    s32 p78;
    s32 p7C;
    s32 p80;
    s32 p84;
    void *p88;
} Obj;

extern int D_002AD408(int);
extern void *func_0017E620(void *);
extern int func_001918C0(int);
extern int func_00191908(int);
extern int func_00193B60(void);
extern void func_001D4040(void *, char *);
extern void func_001D4810(void *, char *);
extern void func_001D6588(void *, int);
extern int func_001D65A0(void *, void *);
extern void func_001D65D0(void *, char *);
extern void func_001E33C8(int, void *, int);
extern int func_001E3598(int, void *);
extern void func_001E3D10(int, void *, int);
extern int func_001E4280(void);
extern void *func_00205BF8(int);
extern void func_002062A8(void *, void *);
extern int func_00206588(void *);
extern void func_002068C0(int, char *, int *, int *);
extern int func_0021E290(int);
extern void func_0021E540(int, int);
extern void func_0021E740(int, int);
extern void func_0021E748(int, void *);
extern void *func_00262BD8(int, void *);
extern void func_003FA310(char *, char *, int);

extern char D_004262B0[];
extern int D_004267B0;
extern char D_0046FCA0[];
extern char D_0046FCB0[];
extern char D_0046FCC0[];
extern char D_0046FCD8[];
extern char D_0046FCF0[];
extern char D_0046FD08[];
extern char D_0046FD10[];
extern char D_0046FD18[];

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))

void func_001826C0(Obj *self) {
    u8 sp[0x40];
    s32 i, j, k;
    void *o, *r, *vt, *o2;
    s32 off;

    self->p80 = func_001918C0(func_00193B60());
    self->p84 = func_00191908(func_00193B60());
    if (self->p84 < 3) self->p84 = 2;

    for (i = 0; i < self->p84 * 4; i++) {
        void **p1 = (void **)((u8 *)self + 0xC) + i;
        void **p2 = (void **)((u8 *)self + 0x2C) + i;
        *p1 = (void *)func_0021E290(D_002AD408(0x7C));
        *p2 = (void *)func_00205BF8(D_002AD408(0x90));
        func_001D4040(sp, D_0046FCA0);
        func_0021E748((int)*p1, sp);
        func_0021E540((int)*p1, (int)*p2);
        func_0021E740((int)*p1, 2);
        o = *p2;
        ((Sub *)o)->f64 = 2;
        ((Sub *)o)->f88 = ((Sub *)o)->f88 + 1;
        ((Sub *)o)->f78 = ((Sub *)o)->f78 & ~2LL;
        func_001D4810(sp, D_0046FCB0);
        func_002062A8(o, sp);

        k = i % 4;
        if (k == 3) {
            o = *p2;
            vt = *(void **)o;
            off = *(s16 *)((u8 *)vt + 0x10);
            vt = (u8 *)vt + 0x10;
            r = func_0017E620(o);
            ((void (*)(void *, s32, s32))*(void **)((u8 *)(*(void **)r) + 0x2C))((u8 *)r + *(s32 *)((u8 *)(*(void **)r) + 0x28), 0x12C, 3);
            ((void (*)(void *, void *))*(void **)((u8 *)vt + 4))((u8 *)o + off, r);
            func_00206588(o);
            r = func_0017E620(o);
            ((void (*)(void *, s32, s32))*(void **)((u8 *)(*(void **)r) + 0x2C))((u8 *)r + *(s32 *)((u8 *)(*(void **)r) + 0x28), 0x12C, 3);
            func_002068C0((int)r, (char *)sp, (int *)(sp + 0x38), (int *)(sp + 0x3C));
            W(self, 0x60) = W(sp, 0x38);
            W(self, 0x70) = W(sp, 0x3C);
        } else {
            o = *p2;
            vt = *(void **)o;
            off = *(s16 *)((u8 *)vt + 0x10);
            vt = (u8 *)vt + 0x10;
            r = func_0017E620(o);
            ((void (*)(void *, s32, s32))*(void **)((u8 *)(*(void **)r) + 0x2C))((u8 *)r + *(s32 *)((u8 *)(*(void **)r) + 0x28), 0x12C, k);
            ((void (*)(void *, void *))*(void **)((u8 *)vt + 4))((u8 *)o + off, r);
            func_00206588(o);
            r = func_0017E620(o);
            ((void (*)(void *, s32, s32))*(void **)((u8 *)(*(void **)r) + 0x2C))((u8 *)r + *(s32 *)((u8 *)(*(void **)r) + 0x28), 0x12C, k);
            func_002068C0((int)r, (char *)sp, (int *)(sp + 0x30), (int *)(sp + 0x34));
            self->a54[k] = W(sp, 0x30);
            self->a64[k] = W(sp, 0x34);
        }
    }

    self->p4C = (void *)func_0021E290(D_002AD408(0x7C));
    self->p50 = (void *)func_00205BF8(D_002AD408(0x90));
    func_001D4040(sp, D_0046FCC0);
    func_0021E748((int)self->p4C, sp);
    func_0021E540((int)self->p4C, (int)self->p50);
    func_0021E740((int)self->p4C, 2);
    o = self->p50;
    ((Sub *)o)->f78 = ((Sub *)o)->f78 & ~2LL;
    func_001D4810(sp, D_0046FCD8);
    func_002062A8(o, sp);
    o = self->p50;
    ((Sub *)o)->f64 = 2;
    ((Sub *)o)->f88 = ((Sub *)o)->f88 + 1;
    func_001D4040(sp, D_0046FCF0);
    if (func_001E3598(func_001E4280(), sp)) {
        void *a = (void *)func_001D65A0(D_004262B0, self->p50);
        r = func_0017E620(D_0046FD08);
        ((void (*)(void *, s32, s32))*(void **)((u8 *)(*(void **)r) + 0x2C))((u8 *)r + *(s32 *)((u8 *)(*(void **)r) + 0x28), 0x12C, 5);
        func_001D65D0(D_0046FD08, (char *)r);
        func_001D6588(D_004262B0, (int)a);
    }
    o = (void *)D_002AD408(0x70);
    func_001D4040(sp, D_0046FD10);
    self->p88 = func_00262BD8((int)o, sp);
    ((Sub *)self->p88)->f1C = 0;
    if (0.05f <= ((Sub *)self->p88)->f20) D_004267B0--;
    ((Sub *)self->p88)->f20 = 0.0f;
    ((Sub *)self->p88)->f8 = 1;
    for (j = 0; j < self->p80; j++) {
        func_003FA310((char *)(sp + 0x10), D_0046FD18, j);
        func_001D4040(sp, sp + 0x10);
        func_001E3D10(func_001E4280(), sp, 1);
        func_001E33C8(func_001E4280(), sp, 0);
    }
    self->p7C = 0x32;
}
