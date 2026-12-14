extern void func_001D4040(void *, void *);
extern s32 func_001E3598(s32, void *);
extern s32 func_001E3650(s32, void *);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E4280(void);
extern void *func_002DDA20(void);
extern void func_002EF7D0(void *, s32, s32);
extern void func_002EF870(void *, s32);
extern void func_002F9C30(void *);
extern void func_002FDDF8(s32);
extern void func_00302FF0(s32);
extern void func_00345A10(s32);
extern void func_003F93CC(s32, s32, s32);

extern s32 D_0042DCA0;
extern s32 D_0042DCA4;
extern s32 D_0042DCA8;
extern s32 D_0042DCAC;
extern s32 D_0042DCB0;
extern s32 D_0042DCB4;
extern s32 D_0042DCB8;
extern s32 D_0042DCBC;
extern s32 D_0042DD30;
extern s32 D_0042DD34;
extern s32 D_0042DD38;
extern s32 D_0042DD40;
extern s32 D_0042DD44;
extern s32 D_0042DD48;
extern s32 D_0042DD4C;
extern s32 D_0042DD50;
extern s32 D_0042DD54;
extern char D_004858A0[];
extern char D_004858B0[];
extern char D_004858C8[];
extern char D_004858E0[];
extern char D_004858F0[];
extern char D_0049B348[];
extern char D_0049B350[];
extern char D_0049B358[];
extern char D_0049B360[];
extern char D_0049B368[];
extern char D_0042A950[];

void func_0032F988(void *arg0)
{
    s32 v17;
    s32 v20;
    void *p16;
    s32 *p;
    s32 b;
    s32 e;
    void *v;
    void *vt;
    s32 *vec;

    D_0042DD38 = 0;
    if (D_0042DD40 == 0) {
        D_0042DD40 = 1;
        func_002FDDF8(*(s32 *)func_002DDA20());
    }

    if (D_0042DD44 == 0) {
        func_001D4040(D_0049B348, D_004858A0);
        D_0042DD44 = 1;
    }
    if (D_0042DD48 == 0) {
        func_001D4040(D_0049B350, D_004858B0);
        D_0042DD48 = 1;
    }
    if (D_0042DD4C == 0) {
        func_001D4040(D_0049B358, D_004858C8);
        D_0042DD4C = 1;
    }
    if (D_0042DD50 == 0) {
        func_001D4040(D_0049B360, D_004858E0);
        D_0042DD50 = 1;
    }
    if (D_0042DD54 == 0) {
        func_001D4040(D_0049B368, D_004858F0);
        D_0042DD54 = 1;
    }

    v17 = 0;
    v20 = 0;
    p16 = D_0049B360;
    if (func_001E38C8(func_001E4280(), p16) != 0) {
        v17 = func_001E3650(func_001E4280(), p16);
    }

    p16 = D_0049B368;
    if (func_001E38C8(func_001E4280(), p16) != 0) {
        v20 = func_001E3650(func_001E4280(), p16);
    }

    func_002EF7D0(D_0042A950, v17, v20);

    p16 = D_0049B358;
    if (func_001E38C8(func_001E4280(), p16) != 0) {
        D_0042DD30 = func_001E3598(func_001E4280(), p16);
    }

    p16 = D_0049B348;
    if (func_001E38C8(func_001E4280(), p16) != 0) {
        func_002EF870(D_0042A950, func_001E3650(func_001E4280(), p16));
        D_0042DD34 = 1;
    } else {
        D_0042DD34 = 1;
    }

    p16 = D_0049B350;
    if (func_001E38C8(func_001E4280(), p16) != 0) {
        D_0042DD34 = func_001E3598(func_001E4280(), p16) ^ 1;
    }

    D_0042DCB0 = 0;
    D_0042DCB4 = 0;
    D_0042DCB8 = 0;
    D_0042DCBC = 0;
    D_0042DCA8 = 0;
    D_0042DCAC = 0;
    D_0042DCA0 = 0;
    D_0042DCA4 = 0;

    *(s32 *)((char *)arg0 + 0x404) = *(s32 *)((char *)arg0 + 0x404) + 1;
    func_00302FF0(*(s32 *)func_002DDA20());

    p = *(s32 **)(*(s32 *)((char *)arg0 + 0x30) + 0x144);
    p[0x1F] = *(s32 *)((char *)arg0 + 0x404);
    p[0x20] = 0;
    func_002F9C30((void *)p);

    vec = (s32 *)((char *)arg0 + 0x20);
    b = vec[0];
    e = vec[1];
    func_003F93CC(b, e, 0);
    vec[1] = e - (e - b);

    func_00345A10(*(s32 *)((char *)arg0 + 0x464));

    v = *(void **)((char *)arg0 + 0x30);
    vt = *(void **)((char *)v + 0x148);
    (*(void (**)(void *, s32))((char *)vt + 0x14))((char *)v + *(s16 *)((char *)vt + 0x10), *(s32 *)((char *)arg0 + 0x404));
}
