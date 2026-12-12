extern void *D_002AD408(s32);
extern s32 func_00151930(void *);
extern void func_00151A28(u32 *, u32, u32, const char *, u32);
extern void func_00175A40(void *, s32);
extern void func_00175AD0(void *, s32);
extern void func_00187280(void *);
extern void func_00187288(void *, s32);
extern void func_001872B0(void *, void *, void *);
extern char *func_001D4010(void *);
extern s32 func_001E2460(void *, void *);
extern s32 func_001E28F8(void *, const char *, void *);
extern void func_002B2028(void *);
extern s32 func_003FA9B8(char *);
extern char D_00470178[];
extern u32 D_0040E618[];
extern u32 D_0040E658[];

void func_00187130(void *a0, void *a1, void *a2) {
    u32 src[4]; u32 out[4]; u32 mid[4]; u32 obj[4]; char parser[0x10];
    char *namep; void *p; u32 *h; s32 rc;
    (void)a0; (void)a1;
    func_001E2460(parser, a2);
    src[0] = 0;
    func_001E28F8(parser, D_00470178, src);
    namep = func_001D4010(src);
    if (D_0040E658[3] != 0) p = (void *)func_00151930(D_0040E658);
    else { p = (char *)D_0040E658 + 0x10; D_0040E658[2] = D_0040E658[2] + 1; }
    out[0] = (u32)p;
    func_00151A28(out, 0, (u32)-1, namep, func_003FA9B8(namep));
    func_00175A40(mid, 0);
    func_00187280(obj);
    func_001872B0(obj, out, mid);
    func_00187288(obj, 2);
    func_00175AD0(mid, 2);
    p = (void *)out[0]; h = (u32 *)((char *)p - 0x10); rc = (s32)h[2] - 1; h[2] = (u32)rc;
    if (rc == 0) {
        if (h[1] + 0x10 != 0) func_002B2028(h);
        else { h[0] = D_0040E618[-1]; D_0040E618[-1] = (u32)h; }
    }
}
