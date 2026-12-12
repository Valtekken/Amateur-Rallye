extern void *D_002AD408(u32);
extern volatile unsigned short func_001E2460(void *, void *);
extern s32 func_001E2B98(void *, const char *, s32);
extern s32 func_001E2C08(void *, const char *, f32);
extern s32 func_001E2C78(void *, const char *, s32);
extern s32 func_001E2E38(void *, const char *, void *);
extern char D_0044DD18[];
extern char D_00472BD8[];
extern char D_00472BF0[];
extern char D_00472C08[];
extern char D_00472C18[];
extern char D_00472C28[];
extern char D_00472C38[];
extern char D_00472C48[];
extern char D_00472C58[];
extern char D_00472C60[];

typedef struct {
    u32 a, b;
    struct { u32 begin, end; } list;
    void *vt;
    u32 v[3];
    u32 key;
} Obj;

static inline void vec(u32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; }
static inline Obj *base(Obj *p) { p->list.begin = 0; p->list.end = 0; p->b = 0; p->a = 0; return p; }
static inline Obj *ctor(Obj *p, u32 k) { base(p); p->vt = D_0044DD18; vec(p->v); p->key = k; return p; }

void *func_001AEF78(u8 *a) {
    u32 key[4], reg[4];
    Obj *p = D_002AD408(36);

    ctor(p, 0);
    func_001E2460(reg, p);

    func_001E2E38(reg, D_00472BD8, a + 0xA0);
    func_001E2E38(reg, D_00472BF0, a + 0xA4);
    func_001E2C08(reg, D_00472C08, *(f32 *)(a + 0x14));
    func_001E2C08(reg, D_00472C18, *(f32 *)(a + 0x18));
    func_001E2C08(reg, D_00472C28, *(f32 *)(a + 0xC));
    func_001E2C08(reg, D_00472C38, *(f32 *)(a + 0x10));
    func_001E2B98(reg, D_00472C48, *(s32 *)(a + 0x94));
    func_001E2C78(reg, D_00472C58, *(s32 *)(a + 0x30));
    func_001E2C78(reg, D_00472C60, *(s32 *)(a + 0x2C));
    return p;
}
