typedef struct VTable {
    char pad0[8];
    s16 off;
    char padA[2];
    s32 (*fn)(void *, s32);
} VTable;

typedef struct Obj {
    VTable *vt;
} Obj;

extern void func_0011DFB8(s32);
extern s32 func_0011E2B8(s32, s32);
extern s32 func_0011E528(s32);
extern Obj *func_001D6DF8(void *, s32);
extern void *func_001D6E40(void);
extern s32 func_002B2360(void *, s32, s32);
extern s32 func_002B25B0(void *, s32);
extern s32 func_002B2688(void *, s32, s32);
extern s32 func_002B2770(void *, s32, s32);
extern s32 func_002B2D88(void *, s32, s32, void *);
extern s32 func_002B4488(void *, s32, s32);
extern s32 func_002B4570(void *, s32, s32);
extern s32 func_002B4658(void *, s32, s32);
extern void *func_002B4740(void);
extern void func_002B56C0(void *, s32, s32);
extern void func_002B5708(void *, char *, s32);
extern void func_003F9698(char *);
extern void func_00129CF0(void *, void *);
extern void func_00129DD0(void *);
extern void func_00129F58(void *);

extern char D_0040DCE0[];
extern char D_0040E0E0[];
extern s32 D_0040E4E0;
extern s32 D_0040E4E4;
extern s32 D_0040E4E8;
extern s32 D_0040E4EC;
extern u8 D_004285F0[];
extern char D_00448D20[];
extern char D_00448D30[];
extern char D_00448D50[];
extern char D_00448D70[];
extern char D_00448D98[];
extern char D_00448DC0[];
extern char D_00448DD8[];
extern char D_00448DF0[];
extern char D_00448E18[];
extern char D_00448E50[];
extern char D_00448E78[];
extern char D_00448EB0[];
extern char D_00448ED8[];
extern char D_00448F00[];
extern char D_00448F28[];
extern char D_00448F58[];
extern char D_00448F80[];
extern char D_00448FB0[];
extern s32 D_0048D704;
extern s32 D_0048D708;

void func_00129780(void *arg0) {
    s32 sel;
    Obj *obj;
    VTable *vt;
    s32 res;
    void *base;

    ((s32 *)arg0)[0x1E] = 0; /* 0x78/4 */
    func_0011DFB8(((s32 *)arg0)[3]);
    if (func_0011E528(((s32 *)arg0)[3]) != 0) {
        return;
    }
    sel = func_0011E2B8(((s32 *)arg0)[3], 1);

    obj = func_001D6DF8(func_001D6E40(), 0);
    vt = obj->vt;
    res = vt->fn((char *)obj + vt->off, 0xF);
    if (res != 0) {
        ((s32 *)arg0)[0x20] = 0; /* 0x80 */
    }

    obj = func_001D6DF8(func_001D6E40(), 0);
    vt = obj->vt;
    res = vt->fn((char *)obj + vt->off, 0xD);
    if (res == 0) {
        ((s32 *)arg0)[0x20] = 1;
    }

    /* TODO rest */
    (void)sel;
    (void)base;
}
