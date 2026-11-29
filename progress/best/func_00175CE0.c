#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
extern s32 func_002C3C48(void);
extern void *func_001EA098(s32);
extern void func_00187280(void *);
extern void func_00187288(void *, s32);
extern void func_00175A08(void *);
extern void func_00175AD0(void *, s32);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_001C77C8(s32, s32, void *, s32);
extern void func_001C7950(void *, u32, s32, void *);
extern void func_003FA310(void *, void *, s32);
extern s32 func_001E9368(void *, void *);
extern void func_001E9850(void *, void *);
extern void *func_001D4010(void *);
extern void func_00151A28(void *, u32, s32, void *, s32);
extern s32 func_003FA9B8(void *);
extern s32 func_00187F00(void *, void *, void *);
extern u8 D_0040E618[], D_0040E658[], D_0040E828[], D_0040E838[], D_0040E840[], D_0040E848[], D_0044E918[];
s32 func_00175CE0(void *arg0, s32 arg1) {
    void *sp10, *sp50, *sp60, *sp90, *v, *obj, *q;
    u32 sp40, sp44, sp48;
    s32 n;
    sp50 = NULL;
    v = func_001EA098(func_002C3C48());
    if (v == NULL) return 0;
    func_00187280(arg0);
    func_00175A08(&sp10);
    sp40 = sp44 = sp48 = 0;
    obj = func_002B1FC0(0xF0);
    if (obj == NULL) obj = func_003D2910(0xF0);
    func_001C77C8(0, 0, obj, 0);
    sp40 = (u32)obj; sp44 = (u32)obj; sp48 = (u32)obj + 0xF0;
    func_00175A08(&sp60);
    n = (s32)((sp44 - sp40) * 0xAAAAAAABu) >> 4;
    if (n > 5) {
        q = (void*)((u32)sp40 + 0xF0);
        sp44 = sp44 - (sp44 - (u32)q);
    }
    func_003FA310(&sp90, D_0044E918, arg1);
    q = func_001E9368(v, D_0040E828);
    func_001E9850(&sp60, D_0040E828);
    obj = func_001D4010(&sp60);
    func_00151A28(&sp50, 0, -1, obj, func_003FA9B8(obj));
    func_00151A28(&sp50, (u32)I(sp50,-0x10), 0, &sp90, func_003FA9B8(&sp90));
    if (func_00187F00(arg0, &sp50, &sp10) != 0) return 1;
    return 0;
}
