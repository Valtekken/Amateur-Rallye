extern void func_0016E1D8(void *);

typedef struct X { char pad[0x24]; s32 unk24; } X;

typedef struct {
    char pad0[0x10];
    s32 unk10;      /* 0x10 */
    X **unk14;      /* 0x14 */
    X **unk18;      /* 0x18 */
    char pad1C[0x34 - 0x1C];
    void *unk34;    /* 0x34 */
} S;

void func_00172D78(S *arg0) {
    s32 count = arg0->unk18 - arg0->unk14;
    s32 i;
    for (i = 0; i < count; i++) {
        s32 off = i << 2;
        X *e = *(X **)((u8 *)arg0->unk14 + off);
        e->unk24 = arg0->unk10;
    }
    func_0016E1D8(arg0->unk34);
}
