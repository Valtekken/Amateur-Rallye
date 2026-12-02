extern s32 func_001F0248(void *, void *);
extern s32 func_001D6278(void *, void *, s32);
extern void func_001D2CD8(void *, void *);

typedef struct {
    void *unk0;
    s32 unk4;
} A0;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x8];
    u8 unk10[0x2C];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
} A1;

s32 func_001F1E10(A0 *a0, A1 *a1) {
    s8 spD0;
    s8 spD1;
    u8 buf[0xC8];
    s32 i;
    s32 *p;

    if (a0->unk4 >= 4) {
        if (func_001F0248(a0->unk0, &spD0) == 0) return 0;
        a1->unk4 = (spD0 != 0);
        a1->unk0 = (spD0 != 0);
    }

    if (a0->unk4 >= 5) {
        if (func_001F0248(a0->unk0, &spD1) == 0) return 0;
        a1->unk4 = (spD1 != 0);
    }

    if (func_001D6278(a0->unk0, buf, 0xC8) == 0) return 0;

    func_001D2CD8(&a1->unk10, buf);

    a1->unk3C = 1;
    p = &a1->unk3C;
    for (i = 0; i < 3; i++) {
        if (i != 0) *p = 0;
        p++;
    }

    return 1;
}
