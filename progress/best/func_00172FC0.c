typedef struct { s32 f0, f4, cnt; void *cb; char buf[16]; } Pool;
extern Pool D_0040E658;
extern char D_0044E918[], D_0044FC40[], D_0044FC68[], D_0044FC78[], D_0044FC88[], D_0044E838[];
extern s32 D_0040E618[];

extern void func_003FA310(char *, const char *, ...);
extern s32 func_003FA9B8(const char *);
extern s32 func_00151930(void *);
extern char *func_00151A28(char **, s32, u32, const char *, s32);
extern s32 func_0021F4B0(void);
extern s32 func_0021E9C0(s32, void *);
extern void func_001D4040(void *, const char *);
extern s32 func_00171ED8(void *, s32);
extern s32 func_001E4280(void);
extern s32 func_001E38C8(s32, void *);
extern void func_003F9698(const char *, ...);
extern s32 func_001E3650(s32, void *);
extern void func_002B2028(void *);
extern void func_001789A8(void *, s32, s32);
extern void func_00172A58(void *, s32, s32, s32);
extern s32 func_00188F20(void *);
extern void func_00188F50(void *, void *);
extern void func_00188F28(void *, s32);
extern void func_0021E4F0(s32);

typedef struct { char *p; s32 pad[3]; } Str16;
typedef struct { char buf[0x100]; Str16 s1, s2, key; u8 v[0x10]; } Locals;

inline char *pool_alloc(void)
{
    char *p;
    if (D_0040E658.cb) {
        p = (char *)func_00151930(&D_0040E658);
    } else {
        D_0040E658.cnt++;
        p = D_0040E658.buf;
    }
    return p;
}

void func_00172FC0(void *arg0, s32 arg1)
{
    Locals L;
    s32 t, q, x, i;
    s32 *obj;
    s32 wheel;

    func_003FA310(L.buf, D_0044E918, arg1);

    L.s1.p = pool_alloc();
    func_00151A28(&L.s1.p, 0, -1u, D_0044FC40, func_003FA9B8(D_0044FC40));
    func_00151A28(&L.s1.p, *((s32 *)L.s1.p - 4), 0, L.buf, func_003FA9B8(L.buf));

    t = func_0021F4B0();
    {
        s32 len = *((s32 *)L.s1.p - 4);
        char *str;
        if (len == 0) str = D_0044E838;
        else { L.s1.p[len] = 0; str = L.s1.p; }
        func_001D4040(&L.s2, str);
    }
    q = func_0021E9C0(t, &L.s2);
    obj = (s32 *)func_00171ED8(arg0, q);
    if (obj == 0) {
        func_0021E4F0(q);
    } else {
        L.s2.p = pool_alloc();
        func_00151A28(&L.s2.p, 0, -1u, D_0044FC68, func_003FA9B8(D_0044FC68));
        func_00151A28(&L.s2.p, *((s32 *)L.s2.p - 4), 0, L.buf, func_003FA9B8(L.buf));
        func_00151A28(&L.s2.p, *((s32 *)L.s2.p - 4), 0, D_0044FC78, func_003FA9B8(D_0044FC78));

        t = func_001E4280();
        {
            s32 len = *((s32 *)L.s2.p - 4);
            char *str;
            if (len == 0) str = D_0044E838;
            else { L.s2.p[len] = 0; str = L.s2.p; }
            func_001D4040(&L.key, str);
        }
        if (func_001E38C8(t, &L.key) == 0) {
            s32 len = *((s32 *)L.s2.p - 4);
            char *str;
            if (len == 0) str = D_0044E838;
            else { L.s2.p[len] = 0; str = L.s2.p; }
            func_003F9698(D_0044FC88, str);
        }
        t = func_001E4280();
        {
            s32 len = *((s32 *)L.s2.p - 4);
            char *str;
            if (len == 0) str = D_0044E838;
            else { L.s2.p[len] = 0; str = L.s2.p; }
            func_001D4040(&L.key, str);
        }
        x = func_001E3650(t, &L.key);
        {
            s32 *h = (s32 *)L.s2.p - 4;
            if (--h[2] == 0) {
                if (h[1] + 0x10 != 0) func_002B2028(h);
                else { h[0] = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
            }
        }
        wheel = q + 0x5C;
        *obj = x;

        for (i = 0; i < 4; i++) {
            t = func_0021F4B0();
            func_001789A8(&L.s2, wheel, i);
            x = func_0021E9C0(t, &L.s2);
            func_00172A58(arg0, wheel, i, x);
        }

        func_00188F20(L.v);
        func_00188F50(L.v, obj);
        func_00188F28(L.v, 2);
    }

    {
        s32 *h = (s32 *)L.s1.p - 4;
        if (--h[2] == 0) {
            if (h[1] + 0x10 != 0) func_002B2028(h);
            else { h[0] = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
        }
    }
}
