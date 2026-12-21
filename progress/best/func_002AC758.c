typedef struct {
    s32 type;
    s32 sign;
    s32 exp;
    s32 pad;
    s64 mant;
} Wide;

extern void func_002ABBE8(s64 *, Wide *);
extern void func_002AD320(s32, s32, s32, s32);

void func_002AC758(s64 a) {
    Wide p;
    s32 t;
    u64 mask;
    s64 m;

    func_002ABBE8(&a, &p);
    m = p.mant;
    t = (s32)((m << 2) >> 32);
    mask = (u64)m & 0x3FFFFFFFULL;
    t |= 1;
    if (mask == 0) t = t ^ 1;
    func_002AD320(p.type, p.sign, p.exp, t);
}
