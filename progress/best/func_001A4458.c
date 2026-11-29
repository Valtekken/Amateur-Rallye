extern void *D_002AD5A8(s32);
extern void *D_002AD408(s32);
extern void func_001D4040(char *, const char *);
extern s32 func_003FA310(char *, const char *, ...);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3D10(s32, void *, s32);
extern void *func_00262BD8(void *, char *);
extern void *func_00193B60();
extern void *func_001930D8(void *, s32);
extern s32 D_00425DD4;
extern s32 D_004267B0;
extern char D_0048DEB8[];
extern char D_0044ECE8[];
extern char D_00472658[];
extern char D_0044F0D0[];
extern char D_0044F5E0[];
extern char D_0044F088[];
extern char D_0044F040[];
extern char D_0044F0B8[];
extern char D_0044FAB0[];
extern char D_0046F970[];
extern char D_00472668[];
extern char D_00471D88[];
extern char D_0044F0A0[];
extern char D_0046F998[];
extern char D_00472680[];
extern char D_004726A8[];
extern char D_004726D0[];
extern char D_004726F8[];
extern char D_00472720[];
extern char D_0046FD10[];

typedef struct Unk74 {
    char pad0[0x8];
    s32 unk8;
    char pad1[0x1C-0xC];
    s32 unk1C;
    f32 unk20;
} Unk74;

typedef struct RallyeCar {
    char pad0[0xC];
    s32 f0x0C;
    s32 f0x10;
    s32 numCars;
    s32 *unk18;
    char *unk1C;
    char *unk20;
    char *unk24;
    char *unk28;
    char *unk2C;
    char *unk30;
    char *unk34;
    char *unk38;
    char *unk3C;
    char *unk40;
    char *unk44;
    char *unk48;
    char *unk4C;
    char *unk50;
    s32 *unk54;
    s32 *unk58;
    s32 *unk5C;
    s32 *unk60;
    char unk64[0x74-0x64];
    Unk74 *unk74;
} RallyeCar;

#define ZEROED_ALLOC(dst, cnt) \
    do { \
        s32 *t_ = D_002AD5A8((cnt) * 4); \
        s32 j_ = (cnt) - 1; \
        s32 *p_ = t_; \
        if ((cnt) != 0) { \
            do { *p_ = 0; p_++; j_--; } while (j_ != -1); \
        } \
        (dst) = t_; \
    } while (0)

void func_001A4458(RallyeCar *a, void *arg1) {
    s32 i;
    s32 off;
    char buf[0x100];
    char buf2[0x100];
    s32 t;
    Unk74 *q;

    *(s8 *)((char *)arg1 + 0x6C) = 6;
    func_001D4040((char *)a + 0x64, D_00472658);
    func_001D4040((char *)a + 0x68, D_0044F0D0);
    if (D_00425DD4 == 0) {
        func_001D4040(D_0048DEB8, D_0044ECE8);
        D_00425DD4 = 1;
    }
    a->numCars = func_001E3650(func_001E4280(), (s32)D_0048DEB8);
    if (a->numCars > 0) {
        a->unk18 = D_002AD5A8(a->numCars * 4);
        ZEROED_ALLOC(a->unk28, a->numCars);
        ZEROED_ALLOC(a->unk1C, a->numCars);
        ZEROED_ALLOC(a->unk20, a->numCars);
        ZEROED_ALLOC(a->unk24, a->numCars);
        ZEROED_ALLOC(a->unk2C, a->numCars);
        ZEROED_ALLOC(a->unk3C, a->numCars);
        ZEROED_ALLOC(a->unk34, a->numCars);
        ZEROED_ALLOC(a->unk38, a->numCars);
        ZEROED_ALLOC(a->unk40, a->numCars);
        ZEROED_ALLOC(a->unk44, a->numCars);
        ZEROED_ALLOC(a->unk48, a->numCars);
        ZEROED_ALLOC(a->unk4C, a->numCars);
        ZEROED_ALLOC(a->unk50, a->numCars);
        a->unk54 = D_002AD5A8(a->numCars * 4);
        a->unk58 = D_002AD5A8(a->numCars * 4);
        ZEROED_ALLOC(a->unk30, a->numCars);
        a->unk5C = D_002AD5A8(a->numCars * 4);
        a->unk60 = D_002AD5A8(a->numCars * 4);

        for (i = 0; i < a->numCars; i++) {
            off = i * 4;
            func_003FA310(buf, D_0044F5E0, i);
            t = func_001E4280();
            func_001D4040(buf2, buf);
            a->unk18[i] = func_001E3650(t, (s32)buf2);

            func_003FA310(buf, D_0044F088, i);
            func_001D4040(a->unk28 + off, buf);
            func_003FA310(buf, D_0044F040, i);
            func_001D4040(a->unk1C + off, buf);
            func_003FA310(buf, D_0044F0B8, i);
            func_001D4040(a->unk20 + off, buf);
            func_003FA310(buf, D_0044FAB0, i);
            func_001D4040(a->unk24 + off, buf);
            func_003FA310(buf, D_0046F970, i);
            func_001D4040(a->unk2C + off, buf);
            func_003FA310(buf, D_00472668, i);
            func_001D4040(a->unk30 + off, buf);
            func_003FA310(buf, D_00471D88, i);
            func_001D4040(a->unk3C + off, buf);
            func_003FA310(buf, D_0044F0A0, i);
            func_001D4040(a->unk34 + off, buf);
            func_003FA310(buf, D_0046F998, i);
            func_001D4040(a->unk38 + off, buf);
            func_003FA310(buf, D_00472680, i);
            func_001D4040(a->unk40 + off, buf);
            func_003FA310(buf, D_004726A8, i);
            func_001D4040(a->unk44 + off, buf);
            func_003FA310(buf, D_004726D0, i);
            func_001D4040(a->unk48 + off, buf);
            func_003FA310(buf, D_004726F8, i);
            func_001D4040(a->unk4C + off, buf);
            func_003FA310(buf, D_00472720, i);
            func_001D4040(a->unk50 + off, buf);

            func_001E3EC0(func_001E4280(), a->unk3C + off, 0);
            func_001E3D10(func_001E4280(), a->unk38 + off, 0);
            a->unk54[i] = 0;
            a->unk58[i] = 0;
            a->unk5C[i] = 0;
            a->unk60[i] = 0;
        }
    }

    *(s8 *)((char *)arg1 + 0x6C) = 4;
    q = D_002AD408(0x70);
    func_001D4040(buf, D_0046FD10);
    q = func_00262BD8(q, buf);
    a->unk74 = q;
    q->unk1C = 0;
    if (q->unk20 >= 0.05f) {
        D_004267B0 -= 1;
    }
    q->unk20 = 0.0f;
    q->unk8 = 1;
    a->f0x0C = (s32)func_001930D8(func_00193B60(q), 0);
    a->f0x10 = (s32)func_001930D8(func_00193B60(), 1);
}
