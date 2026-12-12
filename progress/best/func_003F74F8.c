typedef struct S0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    u16 unkE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 (*unk24)(s32, s32, s32);
    char pad28[0x2C];
    struct S0 *unk54;
} S0;

extern S0 *D_004404DC;
extern void func_003F7820(S0 *);
extern s32 func_003F8350(S0 *, s32 (*)(S0 *));

s32 func_003F74F8(S0 *arg0) {
    S0 *v3;
    s32 v2;
    s32 base;
    s32 rem;
    s32 a0;
    s32 res;
    s16 flags;

    if (arg0 == NULL) {
        return func_003F8350(D_004404DC, &func_003F74F8);
    }

    v3 = arg0->unk54;
    if (v3 != NULL) {
        v2 = *(s32 *)((char *)v3 + 0x38);
    } else {
        v3 = D_004404DC;
        arg0->unk54 = v3;
        v2 = *(s32 *)((char *)v3 + 0x38);
    }
    if (v2 == 0) {
        func_003F7820(v3);
    }

    flags = arg0->unkC;
    if (flags & 8) {
        base = arg0->unk10;
        if (base == 0) {
            return 0;
        }
        rem = arg0->unk0 - base;
        arg0->unk0 = base;
        a0 = 0;
        if (!(flags & 3)) {
            a0 = arg0->unk14;
        }
        arg0->unk8 = a0;
        if (rem > 0) {
            do {
                res = arg0->unk24(arg0->unk1C, base, rem);
                if (res <= 0) {
                    arg0->unkC = (s16)(arg0->unkC | 0x40);
                    return -1;
                }
                rem -= res;
                base += res;
            } while (rem > 0);
        }
    }
    return 0;
}
