typedef struct {
    u8 pad0[0x40];
    u8 x40;
    u8 x41;
    u8 x42;
    u8 x43;
    u8 pad44[0x20];
    u8 f64;
    u8 pad65[6];
    u8 f6B;
    u8 pad6C[6];
    u8 f72;
} Obj;

typedef struct {
    s32 unk0;
    void *buf;
    s32 size;
    s32 id;
    s32 field10;
} Entry;

extern Obj *func_003CA3B0(s32, s32);
extern char D_0049B9D0[];

s32 func_003CA7A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 off = arg0 * 0x70;
    Entry *e;
    Obj *p;
    off += arg1 * 0x1C;
    e = (Entry *)(D_0049B9D0 + off);
    if (e->field10 == 0) return 0;
    p = func_003CA3B0(arg0, arg1);
    if (p->f72 != 1) return 0;
    if (p->f64 < 2) return 0;
    if (arg2 == -1) return p->f6B;
    if (arg2 >= p->f6B) return 0;
    switch (arg3) {
    case -1: return *((u8 *)p + arg2 * 4 + 0x40);
    case 0: return *((u8 *)p + arg2 * 4 + 0x41);
    case 1: return *((u8 *)p + arg2 * 4 + 0x42);
    case 2: return *((u8 *)p + arg2 * 4 + 0x43);
    }
    return 0;
}
