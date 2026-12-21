typedef struct { s32 *begin; s32 *end; s32 *cap; } Vec;
typedef struct { u8 pad[0xC]; s32 f0C; } W;

extern void *D_002AD408(s32);
extern void D_002AD390(void *);
extern void *func_0011DA70(void *, s32);
extern s32 func_00297500(void);
extern void func_00297398(s32, s32);
extern void func_001D4040(void *, const char *);
extern s32 func_001E3598(void *, void *);
extern void func_00107FA8(void *);
extern void *func_0010B1C8(void);
extern void func_001E3D10(void *, void *, s32);
extern void *func_002A1700(void);
extern void func_002A1290(void *, void *, s32);
extern void *func_0017E620(void);
extern void func_001D2458(void *, void *);
extern void func_001D2488(void *, void *);
extern void func_001535C8(void *, void *);
extern void func_001E4040(void *, void *, void *);
extern void func_001E3EC0(void *, void *, s32);
extern void *func_00193B60(void);
extern s32 func_00191630(void *);
extern void *func_00196E10(void);
extern s32 func_00196730(void *, s32);

extern char D_0044A248[], D_00445BE0[], D_00445DC0[], D_0044A268[];
extern char D_00446420[], D_00446460[], D_004464A0[];
extern char D_0044A488[], D_0044A4A8[];

void func_00133740(W *w) {
    void *mgr;
    void *mgr2;
    void *o;
    void *t;
    void *x;
    Vec *vec;
    s32 buf[0x14];

    w->f0C = (s32)func_0011DA70(D_002AD408(0x10), 0x24);
    func_00297398(func_00297500(), 1);
    mgr = (void *)func_001E4280();
    func_001D4040(&buf[0], D_0044A248);
    if (func_001E3598(mgr, &buf[0]) != 0) {
        func_00107FA8(func_0010B1C8());
        mgr = (void *)func_001E4280();
        func_001D4040(&buf[4], D_0044A248);
        func_001E3D10(mgr, &buf[4], 0);
        x = func_002A1700();
        func_001D4040(&buf[4], D_00445BE0);
        func_002A1290(x, &buf[4], 3);
    }
    vec = (Vec *)D_002AD408(0xC);
    vec->begin = 0;
    vec->end = 0;
    vec->cap = 0;
    o = func_0017E620();
    t = *(void **)o;
    func_001D2458(&buf[0], ((void *(*)(void *, s32, s32))*(void **)((char *)t + 0x2C))(
                               (char *)o + *(s16 *)((char *)t + 0x28), 0x55, 3));
    if (vec->end != vec->cap) {
        if (vec->end != 0) func_001D2488(vec->end, &buf[0]);
        vec->end = vec->end + 1;
    } else {
        func_001535C8(vec, &buf[0]);
    }
    D_002AD390((void *)buf[0]);
    o = func_0017E620();
    t = *(void **)o;
    func_001D2458(&buf[0], ((void *(*)(void *, s32, s32))*(void **)((char *)t + 0x2C))(
                               (char *)o + *(s16 *)((char *)t + 0x28), 0x55, 4));
    if (vec->end != vec->cap) {
        if (vec->end != 0) func_001D2488(vec->end, &buf[0]);
        vec->end = vec->end + 1;
    } else {
        func_001535C8(vec, &buf[0]);
    }
    D_002AD390((void *)buf[0]);
    mgr = (void *)func_001E4280();
    func_001D4040(&buf[0], D_0044A488);
    func_001E4040(mgr, &buf[0], vec);
    mgr = (void *)func_001E4280();
    func_001D4040(&buf[4], D_0044A4A8);
    func_001E3EC0(mgr, &buf[4], 1);
    if (func_00191630(func_00193B60()) == 5) {
        func_001D4040(&buf[0], D_00445DC0);
        x = (void *)func_001E3650(func_001E4280(), (s32)&buf[0]);
        switch ((s32)x) {
        case 0:
            mgr = (void *)func_001E4280();
            func_001D4040(&buf[0], D_0044A268);
            mgr2 = (void *)func_001E4280();
            func_001D4040(&buf[0xC], D_00446420);
            func_001E3EC0(mgr2, &buf[0xC], func_001E3650(mgr, (s32)&buf[0]));
            break;
        case 1:
            mgr = (void *)func_001E4280();
            func_001D4040(&buf[0], D_0044A268);
            mgr2 = (void *)func_001E4280();
            func_001D4040(&buf[0x10], D_00446460);
            func_001E3EC0(mgr2, &buf[0x10], func_001E3650(mgr, (s32)&buf[0]));
            break;
        case 2:
            mgr = (void *)func_001E4280();
            func_001D4040(&buf[0], D_0044A268);
            mgr2 = (void *)func_001E4280();
            func_001D4040(&buf[4], D_004464A0);
            func_001E3EC0(mgr2, &buf[4], func_001E3650(mgr, (s32)&buf[0]));
            break;
        }
    } else if (func_00191630(func_00193B60()) == 6 || func_00191630(func_00193B60()) == 8) {
        mgr = (void *)func_001E4280();
        func_001D4040(&buf[0], D_0044A268);
        func_001E3EC0(mgr, &buf[0], func_00196730(func_00196E10(), 0));
    }
}
