extern void *D_002AD408(s32);
extern void D_002AD390(void *);
extern s32 func_0011DA70(void *, s32);
extern void **func_0017E620(void);
extern void func_001D2458(void *, void *);
extern void func_001D2488(s32, void *);
extern void func_001535C8(void *, s32, void *);
extern void func_001D4040(void *, void *);
extern void func_001E4040(void *, void *, void *);
extern void func_001E3D10(void *, void *, s32);
extern void func_001319E8(void *);
extern void func_00131438(void *);
extern char D_00446670[], D_00449E58[], D_00449E80[], D_00449EB0[], D_00449EE0[];
#define I(p,o) (*(s32 *)((char *)(p)+(o)))
static void add_item(void *list, s32 id, s32 idx) {
    void **pp; void *obj; s16 off; void *fp; s32 b, e;
    s32 (*fn)(void *, s32, s32, void *);
    struct { char b[16]; } sp;
    pp = func_0017E620(); obj = pp[0];
    off = *(s16 *)((char *)obj + 0x28);
    fp = *(void **)((char *)obj + 0x2C);
    fn = (s32 (*)(void *, s32, s32, void *))fp;
    func_001D2458(&sp, (void *)fn((char *)pp + off, id, idx, fp));
    b = I(list,4); e = I(list,8);
    if (b == e) func_001535C8(list, b, &sp);
    else { if (b) func_001D2488(b, &sp); I(list,4) = b + 4; }
    D_002AD390(*(void **)&sp);
}
void func_00130B40(void *a) {
    void *l0, *l1, *l2, *l3, *h;
    struct { char b[16]; } sp;
    I(a,0x0C) = (s32)func_0011DA70(D_002AD408(0x10), 0x1C);
    l0 = D_002AD408(0x0C); I(l0,0)=0; I(l0,4)=0; I(l0,8)=0;
    add_item(l0,0x3E,0); add_item(l0,0x3E,2); add_item(l0,0x3E,3);
    l1 = D_002AD408(0x0C); I(l1,0)=0; I(l1,4)=0; I(l1,8)=0;
    add_item(l1,0x40,0); add_item(l1,0x40,1); add_item(l1,0x40,2);
    l2 = D_002AD408(0x0C); I(l2,0)=0; I(l2,4)=0; I(l2,8)=0;
    add_item(l2,0x41,0); add_item(l2,0x41,1); add_item(l2,0x41,2);
    l3 = D_002AD408(0x0C); I(l3,0)=0; I(l3,4)=0; I(l3,8)=0;
    add_item(l3,0x41,0); add_item(l3,0x41,1); add_item(l3,0x41,2);
    h = (void *)func_001E4280(); func_001D4040(&sp, D_00449E58); func_001E4040(h, &sp, l0);
    h = (void *)func_001E4280(); func_001D4040(&sp, D_00449E80); func_001E4040(h, &sp, l1);
    h = (void *)func_001E4280(); func_001D4040(&sp, D_00449EB0); func_001E4040(h, &sp, l2);
    h = (void *)func_001E4280(); func_001D4040(&sp, D_00449EE0); func_001E4040(h, &sp, l3);
    func_001319E8(a); func_00131438(a);
    h = (void *)func_001E4280(); func_001D4040(&sp, D_00446670); func_001E3D10(h, &sp, 0);
}
