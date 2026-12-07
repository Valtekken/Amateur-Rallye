extern void *D_002AD408(u32);
extern void func_001E2460(void *, void *);
extern void func_001E2B98(void *, const char *, s32);
extern void func_001E2C08(void *, const char *, f32);
extern void func_001E2C78(void *, const char *, s32);

extern char D_0044DD18[];
extern char D_0047BA70[];
extern char D_0047BAE0[];
extern char D_0047BBB0[];
extern char D_0047BE60[];
extern char D_0047BE70[];
extern char D_0047BE80[];
extern char D_0047BE90[];
extern char D_0047BEA0[];
extern char D_0047BEA8[];
extern char D_0047BEC0[];
extern char D_0047BED8[];
extern char D_0047BEF0[];
extern char D_0047BF08[];

typedef struct { u32 a, b; struct { u32 begin, end; } list; void *vt; u32 v[3]; u32 key; } Obj;
static inline void vec(u32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; }
static inline Obj *base(Obj *p) { p->list.begin = 0; p->list.end = 0; p->b = 0; p->a = 0; return p; }
static inline Obj *ctor(Obj *p, u32 k) { base(p); p->vt = D_0044DD18; vec(p->v); p->key = k; return p; }

void *func_0029B128(void *arg0) {
    u32 pad[4];
    u32 reg[4];
    Obj *p = (Obj *)D_002AD408(0x24);
    { u32 k = 0; ctor(p, k); func_001E2460(reg, p); }

    func_001E2C78(reg, D_0047BA70, *(s32 *)((u8 *)arg0 + 0xC));
    func_001E2C08(reg, D_0047BE60, *(f32 *)((u8 *)arg0 + 0x10));
    func_001E2C08(reg, D_0047BE70, *(f32 *)((u8 *)arg0 + 0x14));
    func_001E2C78(reg, D_0047BBB0, *(s32 *)((u8 *)arg0 + 0x18));
    func_001E2C78(reg, D_0047BE80, *(s32 *)((u8 *)arg0 + 0x1C));
    func_001E2B98(reg, D_0047BE90, *(s32 *)((u8 *)arg0 + 0x20));
    func_001E2B98(reg, D_0047BEA0, *(s32 *)((u8 *)arg0 + 0x28));
    func_001E2B98(reg, D_0047BEA8, *(s32 *)((u8 *)arg0 + 0x24));
    func_001E2B98(reg, D_0047BEC0, *(s32 *)((u8 *)arg0 + 0x2C));
    func_001E2B98(reg, D_0047BED8, *(s32 *)((u8 *)arg0 + 0x30));
    func_001E2B98(reg, D_0047BEF0, *(s32 *)((u8 *)arg0 + 0x34));
    func_001E2B98(reg, D_0047BF08, *(s32 *)((u8 *)arg0 + 0x38));
    func_001E2B98(reg, D_0047BAE0, *(s32 *)((u8 *)arg0 + 0x74));

    return p;
}
