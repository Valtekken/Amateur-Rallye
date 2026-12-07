extern void func_0018FC48(void *, void *, void *);
extern void *D_002AD408(u32);
extern void *func_0018D9D0(void *);
extern void func_0018DDF0(void *, void *);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_001E3F80(s32, void *, void *);
extern void func_002B2028(void *);
extern char D_0044E838[];
extern u32 D_0040E618[];

static inline char *str(char **pp) {
    char *p = *pp;
    int n = *(int *)(p - 16);
    if (!n) return D_0044E838;
    p[n] = 0;
    return *pp;
}

void func_00190368(void *arg0, void *arg1, void *arg2) {
    char *p[4];
    u32 key[4];
    void *obj;
    int x;
    char *h;

    func_0018FC48(p, arg0, arg1);
    obj = func_0018D9D0(D_002AD408(0x3C));
    func_0018DDF0(obj, arg2);
    x = func_001E4280();
    func_001D4040(key, str(p));
    func_001E3F80(x, (void *)key, obj);

    h = p[0] - 16;
    if (--*(int *)(h + 8) == 0) {
        if (*(int *)(h + 4) + 16) func_002B2028(h);
        else { *(u32 *)h = D_0040E618[-1]; D_0040E618[-1] = (u32)h; }
    }
}
