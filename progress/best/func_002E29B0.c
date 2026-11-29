extern void func_002013E0(void);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern void func_002E4800(void *);
extern u32 D_0040E618[];
extern u32 D_00484110[];

struct D_00484110 {
    u32 *vtable;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u32 *unk10;
    u32 *unk14;
    u32 *unk18;
    u32 *unk1C;
    u32 *unk20;
    u32 *unk24;
    void *unk28;
};

void *func_002E29B0(register struct D_00484110 *this) {
    register u32 *base10 = &this->unk10;
    register u32 *base1C = &this->unk1C;

    func_002013E0();
    this->unk4 = 0;
    this->unk8 = 0;
    this->vtable = (u32 *)D_00484110;
    this->unkC = 0;
    this->unk10 = NULL;
    base10[1] = NULL;
    base10[2] = NULL;
    this->unk1C = NULL;
    base1C[0] = 0;
    base1C[1] = 0;
    this->unk28 = NULL;
    func_002E4800(this);

    if (((u32)base10[2] - (u32)this->unk10) >> 2 < 0x10U) {
        register u32 *begin = this->unk10;
        register s32 used = (s32)((u32)base10[1] - (u32)begin) >> 2;
        register void *nb = func_002B1FC0(0x40);
        if (nb == NULL) {
            nb = func_003D2910(0x40);
        }
        func_003F93CC(nb, begin, used * 4);
        if (((u32)base10[2] - (u32)this->unk10) >> 2 != 0) {
            if ((s32)(((u32)base10[2] - (u32)this->unk10) >> 2) * 4 != 0) {
                func_002B2028(this->unk10);
            } else {
                *this->unk10 = D_0040E618[-1];
                D_0040E618[-1] = (u32)this->unk10;
            }
        }
        this->unk10 = nb;
        base10[1] = (u32 *)((u8 *)nb + used * 4);
        base10[2] = (u32 *)((u8 *)nb + 0x40);
    }

    if (((u32)base1C[1] - (u32)this->unk1C) >> 2 < 0x40U) {
        register u32 *begin = this->unk1C;
        register s32 used = (s32)((u32)base1C[0] - (u32)begin) >> 2;
        register void *nb = func_002B1FC0(0x100);
        if (nb == NULL) {
            nb = func_003D2910(0x100);
        }
        func_003F93CC(nb, begin, used * 4);
        if (((u32)base1C[1] - (u32)this->unk1C) >> 2 != 0) {
            if ((s32)(((u32)base1C[1] - (u32)this->unk1C) >> 2) * 4 != 0) {
                func_002B2028(this->unk1C);
            } else {
                *this->unk1C = D_0040E618[-1];
                D_0040E618[-1] = (u32)this->unk1C;
            }
        }
        this->unk1C = nb;
        base1C[0] = (u32 *)((u8 *)nb + used * 4);
        base1C[1] = (u32 *)((u8 *)nb + 0x100);
    }

    return this;
}
