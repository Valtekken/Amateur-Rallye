typedef struct { s32 f0, f4, cnt; void *cb; char buf[16]; } Pool;
extern Pool D_0040E658;
extern char D_0044FD20[], D_0044E918[], D_0044E838[];
extern s32 D_0040E618[];

extern s32 func_001D4010(s32);
extern void func_00151A28(char **, s32, u32, const char *, s32);
extern s32 func_003FA9B8(const char *);
extern void func_003FA310(char *, const char *, s32);
extern void func_001D4040(void *, const char *);
extern void func_002B2028(void *);

typedef struct { char *s; u8 pad[0xC]; char buf[0x100]; } Locals;

inline char *pool_alloc(void)
{
    if (D_0040E658.cb)
        return (char *)func_00151930(&D_0040E658);
    D_0040E658.cnt++;
    return D_0040E658.buf;
}

s32 func_001789A8(void *arg0, s32 arg1, s32 arg2)
{
    Locals L;
    char **ps = &L.s;
    char *out;
    s32 v, n, len;

    v = func_001D4010(arg1);
    *ps = pool_alloc();
    n = func_003FA9B8((char *)v);
    func_00151A28(ps, 0, 0xFFFFFFFF, (char *)v, n);
    n = func_003FA9B8(D_0044FD20);
    func_00151A28(ps, *((s32 *)L.s - 4), 0, D_0044FD20, n);
    func_003FA310(L.buf, D_0044E918, arg2);
    n = func_003FA9B8(L.buf);
    func_00151A28(ps, *((s32 *)L.s - 4), 0, L.buf, n);
    len = *((s32 *)L.s - 4);
    if (len == 0) {
        out = D_0044E838;
    } else {
        L.s[len] = 0;
        out = L.s;
    }
    func_001D4040(arg0, out);
    {
        s32 *h = (s32 *)L.s - 4;
        if (--h[2] == 0) {
            if (h[1] + 0x10 != 0) {
                func_002B2028(h);
            } else {
                h[0] = D_0040E618[-1];
                D_0040E618[-1] = (s32)h;
            }
        }
    }
    return (s32)arg0;
}
