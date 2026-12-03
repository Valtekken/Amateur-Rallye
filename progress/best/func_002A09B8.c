extern void *D_002AD408(s32);
extern char D_0044DD18[];
extern void func_001E2460(void *, void *);
extern void func_001E2E38(void *, const char *, void *);
extern void func_001E2C08(void *, const char *, f32);
extern const char D_0047BB58[];
extern const char D_0047BB60[];
extern const char D_0047B4A8[];

static inline void z(float *p) {
    p[0] = 0;
    ((s32 *)p)[1] = 0;
    ((s32 *)p)[2] = 0;
}

void *func_002A09B8(void *arg0) {
    volatile char pad[0x20];
    void *obj = D_002AD408(0x24);
    s32 *p = (s32 *)obj;
    s32 k = 0;
    
    p[2] = 0;
    p[4] = (s32)D_0044DD18;
    p[3] = 0;
    p[1] = 0;
    p[0] = 0;
    z((float *)(p + 5));
    p[8] = k;

    s32 ctx[4];
    func_001E2460(ctx, obj);
    func_001E2E38(ctx, D_0047BB58, (u8 *)arg0 + 0xC);
    func_001E2E38(ctx, D_0047BB60, (u8 *)arg0 + 0x10);
    func_001E2C08(ctx, D_0047B4A8, *(f32 *)((u8 *)arg0 + 0x14));
    return obj;
}
