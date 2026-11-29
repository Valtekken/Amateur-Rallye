extern void D_002AD390(s32);
extern void *D_002AD408(s32);
extern s32 func_001112F0(s32);
extern s32 func_0011DA70(void *, s32);
extern void func_0012FBE8(void *);
extern void func_001535C8(void *, void *, void *);
extern void *func_0017E620(void);
extern void func_00193D08(s32, s32);
extern s32 func_00194C40(void);
extern void func_001D2458(void *, void *);
extern void func_001D2488(void *, void *);
extern void *func_001D4010(s32);
extern void func_001D4040(void *, char *);
extern s32 func_001E3650(s32, void *);
extern s32 func_001E3700(s32, void *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E4040(s32, void *, void *);
extern s32 func_001E4280(void);
extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
extern void func_00297398(s32, s32);
extern s32 func_00297500(void);
extern void func_003FA310(void *, char *, ...);

extern s32 D_0040E4F4;
extern char D_00445B78[];
extern char D_00445B90[];
extern char D_00446670[];
extern char D_00449750[];
extern char D_00449778[];
extern char D_004497A0[];
extern char D_004497D0[];
extern char D_004497F0[];
extern char D_00449818[];
extern char D_00449820[];
extern char D_00449828[];
extern char D_00449830[];
extern char D_00449838[];
extern char D_00449840[];
extern char D_00449848[];
extern char D_00449870[];
extern char D_00449898[];
extern char D_004498C0[];
extern char D_004498E0[];
extern char D_00449908[];
extern char D_00449910[];

typedef struct Vec { void *begin; void *cur; void *end; } Vec;

static void push_str(Vec *v, void *sp100, void *local) {
    if (v->cur == v->end) {
        func_001535C8(v, v->cur, local);
    } else {
        if (v->cur) func_001D2488(v->cur, local);
        v->cur = (char *)v->cur + 4;
    }
    D_002AD390(*(s32*)sp100);
}

void func_0012EA58(void *arg0) {
    s32 sp100[8];
    s32 sp120[4];
    s32 sp130[4];
    s32 tmp;
    void *obj;
    Vec *v1, *v2, *v3;
    char *s;

    *(s32 *)((char*)arg0 + 0x28) = func_0011DA70(D_002AD408(0x10), 0xD);
    func_00297398(func_00297500(), 1);
    *(s32 *)((char*)arg0 + 0xC) = 0;

    tmp = func_001E4280();
    func_001D4040(sp100, D_004497D0);
    *(s32 *)((char*)arg0 + 0x10) = func_001E3650(tmp, sp100);

    tmp = func_001E4280();
    func_001D4040(sp100, D_004497F0);
    *(s32 *)((char*)arg0 + 0x14) = (func_001E3650(tmp, sp100) == 0);

    v1 = (Vec*)D_002AD408(0xC);
    v1->begin = 0; v1->cur = 0; v1->end = 0;
    tmp = func_001E4280();
    func_001D4040(sp120, D_00445B78);
    func_001D2458(sp100, func_001D4010(func_001E3700(tmp, sp120)));
    push_str(v1, sp100, sp100);

    tmp = func_001E4280();
    func_001D4040(sp130, D_00445B90);
    func_001D2458(sp100, func_001D4010(func_001E3700(tmp, sp130)));
    push_str(v1, sp100, sp100);

    v2 = (Vec*)D_002AD408(0xC);
    v2->begin = 0; v2->cur = 0; v2->end = 0;

    /* many more blocks omitted for brevity - just test structure */
    (void)v2; (void)v3; (void)s;
}
