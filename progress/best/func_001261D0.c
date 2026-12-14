typedef struct { char pad[12]; int a; } Obj;
typedef struct { void **begin, **end, **cap; } V;

extern void *D_002AD408(int);
extern int func_0011DA70(void *, int);
extern void *func_00194C40(void);
extern void func_00194BB0(void *, int);
extern int func_00297500(void);
extern void func_00297398(int, int);
extern int func_001E4280(void);
extern void func_001D2458(int *, char *);
extern void func_001D4040(int *, const char *);
extern void func_001E3FE0(int, int *, int *);
extern void D_002AD390(int);
extern void *func_0017E620(void);
extern void func_001D2488(void *, int *);
extern void func_001535C8(V *, void *, int *);
extern void func_001E4040(int, int *, void *);
extern void func_001E3EC0(int, int *, int);
extern void func_001266B8(Obj *);

extern char D_00444878[];
extern char D_004486D8[];
extern char D_004486F8[];
extern char D_00448728[];
extern char D_00448748[];
extern int D_0040DCD8;

static inline char *vmsg(s32 a1, s32 a2)
{
    void **obj = (void **)func_0017E620();
    void *vt = *obj;
    char *(*fn)(void *, s32, s32) = *(char *(**)(void *, s32, s32))((char *)vt + 0x2C);
    return fn((char *)obj + *(s16 *)((char *)vt + 0x28), a1, a2);
}

void func_001261D0(Obj *o)
{
    int sp0[4];
    int sp10[4];
    int sp20[4];
    int x;
    V *v;
    char *str;

    o->a = func_0011DA70(D_002AD408(16), 0x18);
    func_00194BB0(func_00194C40(), 0);
    func_00297398(func_00297500(), 1);

    x = func_001E4280();
    func_001D2458(sp0, D_004486D8);
    func_001D2458(sp10, D_00444878);
    func_001E3FE0(x, sp0, sp10);
    D_002AD390(sp10[0]);
    D_002AD390(sp0[0]);

    x = func_001E4280();
    func_001D2458(sp0, D_004486F8);
    func_001D2458(sp20, D_00444878);
    func_001E3FE0(x, sp0, sp20);
    D_002AD390(sp20[0]);
    D_002AD390(sp0[0]);

    v = D_002AD408(12);
    v->begin = 0;
    v->end = 0;
    v->cap = 0;

    str = vmsg(0x55, 3);
    func_001D2458(sp0, str);
    if (v->end != v->cap) {
        if (v->end) {
            func_001D2488(v->end, sp0);
        }
        v->end++;
    } else {
        func_001535C8(v, v->end, sp0);
    }
    D_002AD390(sp0[0]);

    str = vmsg(0x55, 4);
    func_001D2458(sp0, str);
    if (v->end != v->cap) {
        if (v->end) {
            func_001D2488(v->end, sp0);
        }
        v->end++;
    } else {
        func_001535C8(v, v->end, sp0);
    }
    D_002AD390(sp0[0]);

    x = func_001E4280();
    func_001D4040(sp0, D_00448728);
    func_001E4040(x, sp0, v);

    x = func_001E4280();
    func_001D4040(sp0, D_00448748);
    func_001E3EC0(x, sp0, 1);

    func_001266B8(o);
    D_0040DCD8 = 0;
}
