extern void *D_002AD408(int);
extern void *func_00205BF8(void *);
extern void *func_0021E290(void *);
extern void func_0021E540(void *, void *);
extern void func_001D4040(char *, const char *);
extern void func_0021E748(void *, char *);
extern void func_0021E740(void *, int);
extern void *func_0017E620(void);
extern void func_001D4810(char *, void *);
extern void func_002062A8(void *, char *);
extern void func_00205CE0(void *, s8);
extern char D_004490C0[];

void *func_0012A9C0(s8 arg0) {
    char sp[16];
    volatile f32 fsp[4];
    void *t2;
    void *t1;
    s64 flags;

    t2 = func_00205BF8(D_002AD408(0x90));

    flags = *(s64 *)((char *)t2 + 0x78);
    flags &= -3;
    *(s64 *)((char *)t2 + 0x78) = flags;

    t1 = func_0021E290(D_002AD408(0x7C));

    *(s32 *)((char *)t1 + 0x74) = 0;
    func_0021E540(t1, t2);

    func_001D4040(sp, D_004490C0);
    func_0021E748(t1, sp);
    func_0021E740(t1, 3);

    {
        void *obj;
        void *vt;
        s16 off;
        void *(*fn)(void *, int);
        void *ret;

        obj = func_0017E620();
        vt = *(void **)obj;
        off = *(s16 *)((char *)vt + 0x30);
        fn = *(void *(**)(void *, int))((char *)vt + 0x34);
        ret = fn((char *)obj + off, 9);
        *(s32 *)sp = 0;
        func_001D4810(sp, ret);
    }

    func_002062A8(t2, sp);
    func_00205CE0(t2, arg0);

    {
        s64 f2;
        f2 = *(s64 *)((char *)t2 + 0x78);
        f2 &= -2;
        f2 |= 1;
        *(s64 *)((char *)t2 + 0x78) = f2;
    }

    {
        volatile f32 *p = fsp;
        f32 *q = (f32 *)((char *)t2 + 0x10);
        p[0] = 1.0f;
        p[3] = 1.0f;
        p[1] = 1.0f;
        p[2] = 1.0f;
        q[0] = fsp[0];
        q[1] = fsp[1];
        q[2] = fsp[2];
        q[3] = fsp[3];
    }

    *(s32 *)((char *)t2 + 0x88) = *(s32 *)((char *)t2 + 0x88) + 1;

    return t1;
}
