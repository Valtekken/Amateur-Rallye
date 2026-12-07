extern void *D_002AD408(u32);
extern void func_001E2460(void *, void *);
extern void func_001E2C08(void *, void *, f32);
extern void func_001E2C78(void *, void *, s32);
extern void func_001E2E38(void *, void *, void *);

extern char D_0044DD18[];
extern char D_0047BA70[];
extern char D_0047BB30[];
extern char D_0047BB40[];
extern char D_0047BB50[];
extern char D_0047C2D8[];
extern char D_0047C2E0[];
extern char D_0047BB58[];
extern char D_0047C2E8[];
extern char D_0047C2F8[];

void *func_002A0270(void *arg0) {
    s32 pad[4];
    char reg[16];
    void *r;
    void *obj;
    void *p;

    obj = D_002AD408(0x24);
    *(s32 *)((char *)obj + 8) = 0;
    *(void **)((char *)obj + 0x10) = D_0044DD18;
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

    func_001E2C78(r, D_0047BA70, *(s32 *)((char *)arg0 + 0x24));
    func_001E2C78(r, D_0047BB30, *(s32 *)((char *)arg0 + 0x28));
    func_001E2C78(r, D_0047BB40, *(s32 *)((char *)arg0 + 0x2C));
    func_001E2C78(r, D_0047BB50, *(s32 *)((char *)arg0 + 0xC));
    func_001E2C78(r, D_0047C2D8, *(s32 *)((char *)arg0 + 0x1C));
    func_001E2C78(r, D_0047C2E0, *(s32 *)((char *)arg0 + 0x20));
    func_001E2E38(r, D_0047BB58, (char *)arg0 + 0x10);
    func_001E2C08(r, D_0047C2E8, *(f32 *)((char *)arg0 + 0x14));
    func_001E2C08(r, D_0047C2F8, *(f32 *)((char *)arg0 + 0x18));

    return obj;
}
