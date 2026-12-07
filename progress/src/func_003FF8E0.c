extern void func_003F9590(void *);
extern void func_003FF678(void);
extern void func_003F9598(void *);
extern void func_003FF118(int, char *, int);

extern s64 D_00440908;
extern char D_00440910[40];
extern char D_0048C580[];
extern char D_0048C5A0[];
extern char D_0048C5C0[];

typedef struct { char b[40]; } S40;

void func_003FF8E0(void *a) {
    s64 v18;
    int v19;
    S40 local;
    int p;

    func_003F9590(a);
    func_003FF678();
    v18 = D_00440908;
    v19 = *(int *)D_00440910;
    local = *(S40 *)D_00440910;
    func_003F9598(a);
    p = *(int *)((char *)a + 0xC);
    func_003FF118(p, D_0048C580, (int)v18);
    func_003FF118(p, D_0048C5A0, v19);
    func_003FF118(p, D_0048C5C0, *(int *)(local.b + 0x1C));
}
