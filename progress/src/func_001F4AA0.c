extern int func_003F9698(char *, ...);
extern void func_001DBC58(void *, char *);
extern void func_001DB808(void *, char *);
extern void func_001EF888(void *);
extern void func_001F45B8(void *, void *);
extern void func_001F93E8(void *, void *);

extern char D_004778D8[];
extern char D_00477890[];
extern char D_00477898[];
extern char D_00477900[];
extern char D_00477908[];
extern char D_00477910[];
extern char D_00477928[];
extern int D_004262B0[];

typedef struct {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
} A;

typedef struct {
    char pad[0x14];
    char *name;
    int flag18;
    void *p1C;
    void *p20;
    void *p24;
    void *p28;
    void *p2C;
    int pad30;
    void *p34;
    void *p38;
} B;

void func_001F4AA0(A *a, B *b) {
    char *fmt = D_004778D8;
    char *name = b->name;
    char *s;
    if (b->flag18) {
        s = D_00477890;
    } else {
        s = D_00477898;
    }
    func_003F9698(fmt, name, s);
    D_004262B0[3]++;
    if (a->f4) {
        func_001DBC58(b->p20, D_00477900);
    }
    if (a->f8) {
        func_001DB808(b->p28, D_00477908);
    }
    if (a->fC) {
        func_001DB808(b->p2C, D_00477910);
    }
    if (a->f0) {
        func_001DB808(b->p38, D_00477928);
    }
    if (a->f14) {
        func_001EF888(b->p1C);
    }
    if (a->f10) {
        func_001F45B8(a, b->p24);
    }
    if (a->f18) {
        func_001F93E8(b->p34, b);
    }
    D_004262B0[3]--;
}
