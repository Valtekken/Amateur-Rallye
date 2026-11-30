typedef struct { u32 ptr, end; } Vec;
typedef struct { u32 p; u32 pad[3]; } Str;
typedef struct { Str a, b; char fmt[0x100]; char out[0x10]; } Loc;
extern u32 D_0040E618[];
extern u32 D_0040E658[];
extern char D_004798E0[], D_004798F8[], D_00479928[], D_00479938[];
extern s32 func_00151930(void *);
extern u32 func_003FA9B8(u32);
extern void func_00151A28(u32 *, u32, u32, u32, u32);
extern void func_001D4040(void *, u32);
extern void func_001E3EC0(u32, void *, u32);
extern void func_001E40A0(u32, void *, u32);
extern void func_003FA310(void *, u32, ...);
extern void func_002B2028(u32);

static inline u32 newstr(u32 h) {
    if (*(u32 *)(h + 0xC)) return (u32)func_00151930((void *)h);
    {
        u32 r = *(u32 *)(h + 8);
        u32 p = h + 0x10;
        *(u32 *)(h + 8) = r + 1;
        return p;
    }
}
static inline u32 term(u32 s) {
    u32 off = *(u32 *)(s - 0x10);
    if (!off) return (u32)D_004798E0;
    *(char *)(s + off) = 0;
    return s;
}
static inline void release(u32 s) {
    u32 h = s - 0x10;
    u32 r = *(u32 *)(h + 8) - 1;
    *(u32 *)(h + 8) = r;
    if (r == 0) {
        if ((s32)*(u32 *)(h + 4) + 0x10 == 0) {
            *(u32 *)h = D_0040E618[-1];
            D_0040E618[-1] = h;
        } else func_002B2028(h);
    }
}
void func_0022BE48(u32 arg0, Vec *v) {
    Loc l;
    s32 t, i, n;
    u32 h = (u32)&D_0040E658;
    u32 str = (u32)D_00479928;
    n = ((s32)(v->end - v->ptr) * (s32)0xAAAAAAAB) >> 2;
    l.a.p = newstr(h);
    func_00151A28(&l.a.p, 0, -1, str, func_003FA9B8(str));
    t = func_001E4280();
    func_001D4040(&l.b, term(l.a.p));
    func_001E3EC0(t, &l.b, n);
    for (i = 0; i < n; i++) {
        l.b.p = newstr(h);
        func_00151A28(&l.b.p, 0, -1, (u32)D_00479938, func_003FA9B8((u32)D_00479938));
        func_003FA310(l.fmt, (u32)D_004798F8, i);
        func_00151A28(&l.b.p, *(u32 *)(l.b.p - 0x10), 0, (u32)l.fmt, func_003FA9B8((u32)l.fmt));
        t = func_001E4280();
        func_001D4040(l.out, term(l.b.p));
        func_001E40A0(t, l.out, v->ptr + i * 12);
        release(l.b.p);
    }
    release(l.a.p);
}
