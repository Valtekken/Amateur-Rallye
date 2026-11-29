struct Sub {
    u32 unk8;
    s32 unkC;
    s32 unk10;
    u32 unk14;
    s32 unk18;
    s32 unk1C;
    u32 unk20;
    s32 unk24;
    s32 unk28;
};
struct Inner2 {
    s16 unk40;
    void (*unk44)(void *);
};
struct Obj30 {
    void *unk144;
    Inner2 *unk148;
};

class D_00485A00 {
public:
    void *vtable;
    u32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    void *unk30;
    u8 pad[0x3DC];
    s32 unk414;
    u8 pad2[0x4C];
    s32 unk464;
    void *unk468;
    void func_00338D88();
};

extern u32 D_0040E618[];
extern void *D_0042DD28;
extern s32 D_0042DD2C;
extern void func_002B2028(void *);
extern s32 *func_002DDA20(void);
extern void func_002F77D8(s32);
extern void func_00307000(s32);
extern void func_00345908(s32);
extern void func_00355AF0(s32, s32);
extern void func_003F93CC(s32, s32, s32);

void D_00485A00::func_00338D88() {
    u32 sp0 = 0;
    u32 sp4 = 0;
    s32 sp8 = 0;
    s32 sp10 = 0;   /* placeholder, will be pointer */
    s32 sp14 = 0;
    s32 sp18 = 0;
    void *sp20 = 0;
    void *sp24 = 0;
    s32 sp28 = 0;

    Sub *temp_16 = (Sub *)this->unk468;
    sp4 = 0;
    sp0 = 0;
    sp8 = 0;
    u32 t2 = temp_16->unk8;
    temp_16->unk8 = 0;
    sp0 = t2;
    u32 t2_2 = temp_16->unkC;
    temp_16->unkC = sp4;
    sp4 = t2_2;
    s32 t2_3 = temp_16->unk10;
    temp_16->unk10 = sp8;
    sp8 = t2_3;
    if (sp0 < sp4) {
        u32 var_3 = sp0 + 0x18;
        do {
            var_3 += 0x18;
        } while (var_3 < sp4);
    }
    void *temp_4 = (void *)sp0; /* sp->unk0 = sp0? */
    /* Actually sp->unk0 is stack slot 0 = sp0 (the pointer). temp_4 = sp0 pointer value */
    /* Wait: m2c temp_4 = sp->unk0 where sp is stack pointer (address of sp0). So temp_4 = sp0 (value). */
    /* sp0 is a pointer (u32). temp_4 = (void*)sp0. */
    s32 temp_3v = (s32)((u32)(sp8 - sp0) * 0xAAAAAAABu) >> 3;
    /* hmm sp8-sp0 here? m2c: sp->unk8 - temp_4 = sp8 - sp0(pointer). yes */
    if (temp_3v != 0) {
        if ((temp_3v * 0x18) != 0) {
            func_002B2028(temp_4);
        } else {
            *(u32 *)temp_4 = D_0040E618[-1];
            D_0040E618[-1] = (u32)temp_4;
        }
    }
    sp4 = 0;
    sp0 = 0;
    sp8 = 0;
    u32 t2_4 = temp_16->unk14;
    temp_16->unk14 = 0;
    sp0 = t2_4;
    u32 t2_5 = temp_16->unk18;
    temp_16->unk18 = sp4;
    sp4 = t2_5;
    s32 t2_6 = temp_16->unk1C;
    temp_16->unk1C = sp8;
    sp8 = t2_6;
    void *temp_19 = (void *)((char *)this + 0x414);
    u32 var_3_2 = sp0;
    if (var_3_2 < sp4) {
        do {
            var_3_2 += 8;
        } while (var_3_2 < sp4);
    }
    void *temp_4_2 = (void *)sp0; /* sp->unk0 */
    s32 t2_7 = ((s32)(sp8 - sp0)) >> 3;
    if (t2_7 != 0) {
        if ((t2_7 * 8) != 0) {
            func_002B2028(temp_4_2);
        } else {
            *(u32 *)temp_4_2 = D_0040E618[-1];
            D_0040E618[-1] = (u32)temp_4_2;
        }
    }
    sp4 = 0;
    sp0 = 0;
    sp8 = 0;
    u32 t2_8 = temp_16->unk20;
    temp_16->unk20 = 0;
    sp0 = t2_8;
    u32 t2_9 = temp_16->unk24;
    temp_16->unk24 = sp4;
    sp4 = t2_9;
    s32 t2_10 = temp_16->unk28;
    temp_16->unk28 = sp8;
    sp8 = t2_10;
    u32 var_3_3 = sp0;
    if (sp0 < sp4) {
        var_3_3 = sp0 + 8;
        for (;;) {
            if (!(var_3_3 < sp4)) break;
            var_3_3 += 8;
        }
    }
    void *temp_4_3 = (void *)sp0;
    s32 t2_11 = ((s32)(sp8 - sp0)) >> 3;
    if (t2_11 != 0) {
        if ((t2_11 * 8) != 0) {
            func_002B2028(temp_4_3);
        } else {
            *(u32 *)temp_4_3 = D_0040E618[-1];
            D_0040E618[-1] = (u32)temp_4_3;
        }
    }
    func_00307000(*func_002DDA20());
    Obj30 *temp_5 = (Obj30 *)this->unk30;
    Inner2 *t2_12 = temp_5->unk148;
    t2_12->unk44((void *)((char *)temp_5 + t2_12->unk40));
    s32 temp_17 = this->unk414;
    s32 temp_16_2 = ((D_00485A00 *)((char *)this + 0x414))->unk4; /* temp_19->unk4 */
    /* Actually temp_19 = this+0x414; temp_16_2 = temp_19->unk4 */
    /* Need a struct at +0x414 with unk4. Let me use a local struct pointer. */
    (void)temp_17; (void)temp_16_2;

    return;
}
