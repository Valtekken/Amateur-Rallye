extern void func_001033F8(int, int);
extern void func_00104748(int, int);
extern void func_00105A98(int, int);
extern void func_00106D98(int, int);
extern void func_0010AFD8(int);
extern int func_0010B1C8(void);
extern void func_0011DFB8(int);
extern void func_0011E278(int, int);
extern int func_0011E2B8(int, int);
extern int func_0011E528(int);
extern void func_0011E650(int, int, int);
extern void func_00134178(void *);
extern void func_00134A18(void *);
extern void func_00134A90(void *);
extern int func_00194738(int);
extern int func_00194C40(void);
extern int func_00196730(int, int);
extern int func_00196E10(void);
extern void func_001D4040(char *, char *);
extern int func_001E3598(int, char *);
extern void func_001E3D10(int, char *, int);
extern void func_001E3EC0(int, char *, int);
extern int func_001E4280(void);
extern void *func_0021E9C0(int, char *);
extern int func_0021F4B0(void);
extern int func_002971B0(int);
extern int func_00297500(void);

extern char D_00444F18[];
extern char D_004457E0[];
extern char D_004458F8[];
extern char D_00445A10[];
extern char D_00445AF8[];
extern char D_00446670[];
extern char D_00447708[];
extern char D_00447728[];
extern char D_00447748[];
extern char D_004477F0[];
extern char D_00448B60[];
extern char D_0044A4C8[];
extern char D_0044A4E8[];

typedef struct Obj {
    char pad0[0xC];
    int unkC;
} Obj;

void func_00133B68(Obj *arg0) {
    char sp[16];
    int tmp;
    int val;
    void *p;
    int obj;

    func_0011DFB8(arg0->unkC);
    if (func_0011E528(arg0->unkC) != 0) {
        return;
    }

    if (func_002971B0(func_00297500()) == 1) {
        func_0011E650(arg0->unkC, 4, 0);
    } else {
        func_0011E650(arg0->unkC, 1, 0);
    }

    func_00134A90(arg0);
    func_00134178(arg0);

    tmp = func_001E4280();
    func_001D4040(sp, D_0044A4C8);
    val = func_001E3598(tmp, sp);

    obj = func_0021F4B0();
    func_001D4040(sp, D_00448B60);
    p = func_0021E9C0(obj, sp);
    if (p != 0) {
        int *q = (int *)((char *)p + 0x4C);
        long long *r = (long long *)(*q + 0x78);
        *r = (*r & ~1LL) | (val & 1);
    }

    obj = func_0021F4B0();
    func_001D4040(sp, D_0044A4E8);
    p = func_0021E9C0(obj, sp);
    if (p != 0) {
        int *q = (int *)((char *)p + 0x4C);
        long long *r = (long long *)(*q + 0x78);
        *r = (*r & ~1LL) | (val & 1);
    }

    switch (func_0011E2B8(arg0->unkC, 1)) {
    case 2:
        func_00134A18(arg0);
        break;
    case 1:
        tmp = func_001E4280();
        func_001D4040(sp, D_00447708);
        func_001E3EC0(tmp, sp, func_00196730(func_00196E10(), 0));
        if (func_00194738(func_00194C40()) != 0) {
            int t2 = func_001E4280();
            func_001D4040(sp, D_00447728);
            func_001E3EC0(t2, sp, (s32)func_00196730(func_00196E10(), 1));
            tmp = func_001E4280();
            func_001D4040(sp, D_00447748);
            func_001E3D10(tmp, sp, 1);
            func_0011E278(arg0->unkC, 0x37);
        } else {
            tmp = func_001E4280();
            func_001D4040(sp, D_00447748);
            func_001E3D10(tmp, sp, 0);
            func_0011E278(arg0->unkC, 0xA);
        }
        break;
    case 3:
        tmp = func_001E4280();
        func_001D4040(sp, D_00444F18);
        func_001E3EC0(tmp, sp, 0);
        func_001033F8(func_0010B1C8(), 0);
        func_00104748(func_0010B1C8(), 0);
        func_00105A98(func_0010B1C8(), 0);
        func_00106D98(func_0010B1C8(), 0);
        func_0010AFD8(func_0010B1C8());
        tmp = func_001E4280();
        func_001D4040(sp, D_004457E0);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_004458F8);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_00445A10);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_00445AF8);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_004477F0);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_00446670);
        func_001E3D10(tmp, sp, 0);
        func_0011E278(arg0->unkC, 0x2F);
        break;
    case 4:
        tmp = func_001E4280();
        func_001D4040(sp, D_00444F18);
        func_001E3EC0(tmp, sp, 1);
        func_001033F8(func_0010B1C8(), 0);
        func_00104748(func_0010B1C8(), 0);
        func_00105A98(func_0010B1C8(), 0);
        func_00106D98(func_0010B1C8(), 0);
        func_0010AFD8(func_0010B1C8());
        tmp = func_001E4280();
        func_001D4040(sp, D_004457E0);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_004458F8);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_00445A10);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_00445AF8);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_004477F0);
        func_001E3D10(tmp, sp, 0);
        tmp = func_001E4280();
        func_001D4040(sp, D_00446670);
        func_001E3D10(tmp, sp, 0);
        func_0011E278(arg0->unkC, 0x2F);
        break;
    }
}
