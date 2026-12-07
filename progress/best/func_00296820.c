extern void *D_002AD408(u32);
extern void func_001E2460(void *, void *);
extern void func_001E2B98(void *, void *, s32);
extern void func_001E2C08(void *, void *, f32);
extern void func_001E2C78(void *, void *, s32);
extern void func_001E2F18(void *, void *, void *);

extern char D_0044DD18[];
extern char D_0047BA70[];
extern char D_0047BA78[];
extern char D_0047BA90[];
extern char D_0047BA98[];
extern char D_0047BAA0[];
extern char D_0047BAB8[];
extern char D_0047BAD0[];
extern char D_0047BAE0[];

void *func_00296820(void *arg0) {
    s32 pad[4];
    char reg[16];
    void *r;
    void *obj;
    void *p;
    f32 zero;

    obj = D_002AD408(0x24);
    zero = 0.0f;
    *(void **)((char *)obj + 0x10) = D_0044DD18;
    *(s32 *)((char *)obj + 8) = 0;
    p = (char *)obj + 0x14;
    *(s32 *)((char *)obj + 0xC) = 0;
    r = reg;
    *(s32 *)((char *)obj + 4) = 0;
    *(s32 *)((char *)obj + 0) = 0;
    *(s32 *)((char *)obj + 0x14) = 0;
    *(s32 *)((char *)p + 4) = 0;
    *(s32 *)((char *)p + 8) = 0;
    *(s32 *)((char *)obj + 0x20) = 0;
    func_001E2460(r, obj);

    func_001E2C78(r, D_0047BA70, *(s32 *)((char *)arg0 + 0xC));
    func_001E2B98(r, D_0047BA78, 0);
    func_001E2F18(r, D_0047BA90, (char *)arg0 + 0x10);
    func_001E2F18(r, D_0047BA98, (char *)arg0 + 0x1C);
    func_001E2C08(r, D_0047BAA0, zero);
    func_001E2C08(r, D_0047BAB8, zero);
    func_001E2C08(r, D_0047BAD0, *(f32 *)((char *)arg0 + 0x30));
    func_001E2B98(r, D_0047BAE0, *(s32 *)((char *)arg0 + 0x6C));

    return obj;
}
