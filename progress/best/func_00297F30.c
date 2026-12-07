extern void *D_002AD408(u32);
extern void func_001E2460(void *, void *);
extern void func_001E2B98(void *, const char *, s32);
extern void func_001E2C78(void *, const char *, s32);
extern void func_001E2EA8(void *, const char *, void *);

extern char D_0044DD18[];
extern char D_0047BA70[];
extern char D_0047BAE0[];
extern char D_0047BB90[];
extern char D_0047BBA0[];
extern char D_0047BBB0[];
extern char D_0047BBC0[];
extern char D_0047BBD0[];
extern char D_0047BBD8[];

void *func_00297F30(u8 *arg0) {
    u32 key[4];
    u32 reg[4];
    u8 *obj;
    u8 *p;

    obj = (u8 *)D_002AD408(0x24);
    *(u32 *)(obj + 0x10) = (u32)D_0044DD18;
    *(s32 *)(obj + 8) = 0;
    p = obj + 0x14;
    *(s32 *)(obj + 0xC) = 0;
    *(s32 *)(obj + 4) = 0;
    *(s32 *)(obj + 0) = 0;
    *(s32 *)(obj + 0x14) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(obj + 0x20) = 0;

    func_001E2460(reg, obj);
    func_001E2C78(reg, D_0047BA70, *(s32 *)(arg0 + 0xC));
    func_001E2EA8(reg, D_0047BB90, arg0 + 0x10);
    func_001E2EA8(reg, D_0047BBA0, arg0 + 0x20);
    func_001E2C78(reg, D_0047BBB0, *(s32 *)(arg0 + 0x30));
    func_001E2C78(reg, D_0047BBC0, *(s32 *)(arg0 + 0x34));
    func_001E2B98(reg, D_0047BBD0, *(s32 *)(arg0 + 0x38));
    func_001E2B98(reg, D_0047BAE0, *(s32 *)(arg0 + 0x5C));
    func_001E2B98(reg, D_0047BBD8, *(s32 *)(arg0 + 0x60));
    return obj;
}
