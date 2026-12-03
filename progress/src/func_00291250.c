extern void func_001D4040(void *, const char *);
extern char D_0047B778[];
extern char D_0047CCF8[];
extern char D_0047AD68[];

void *func_00291250(void *arg0) {
    s32 k;
    s32 *p1c, *p28, *p34;
    func_001D4040(&k, D_0047B778);
    *(s32 *)((u8 *)arg0 + 4) = k;
    *(s32 *)arg0 = -1;
    *(s32 *)((u8 *)arg0 + 8) = (s32)D_0047CCF8;
    *(s32 *)((u8 *)arg0 + 0x18) = 1;
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    p1c = (s32 *)((u8 *)arg0 + 0x1C);
    p28 = (s32 *)((u8 *)arg0 + 0x28);
    p34 = (s32 *)((u8 *)arg0 + 0x34);
    p1c[0] = 0;
    p1c[1] = 0;
    p1c[2] = 0;
    *(f32 *)((u8 *)arg0 + 0x28) = 1.0f;
    p28[1] = 0;
    p28[2] = 0;
    p34[0] = 0;
    p34[1] = 0;
    p34[2] = 0;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    *(s32 *)((u8 *)arg0 + 0x8C) = 0;
    func_001D4040((u8 *)arg0 + 0x40, D_0047AD68);
    return arg0;
}
