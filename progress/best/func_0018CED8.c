typedef struct {
    u8 _pad0[0x8];
    s32 unkC;
    s32 unk10;
    u8 _pad18[0x8];
    s32 unk1C;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} BlockHdr;

typedef struct {
    s32 unk8;
    s32 unkC;
} PoolCB;

extern s32 func_00151930(void *);
extern s32 func_00151A28(void *, s32, s32, const char *);
extern void func_00171308(void *, void *, f32, f32, f32);
extern void func_00171378(void *, s32);
extern void func_0018D820(void *, void *, s32);
extern void func_002B2028(void *, void *);
extern s32 func_003FA9B8(void *);
extern void D_002AD530(s32);
extern PoolCB D_0040E658;
extern s32 D_0040E618[];
extern const char D_0044F6A8[];

void func_0018CED8(Obj *arg0) {
    volatile char pad[0x290];
    s32 counter;
    f32 spC, sp2C, sp7C, sp90;
    f32 spC0_0, spC0_4, spC0_8, spC0_C, spC0_10;
    f32 spC0_14, spC0_18, spC0_1C, spC0_20, spC0_24, spC0_28;
    s32 sp100, sp104, sp108, sp10C;
    s32 sp110, sp114, sp118, sp11C;
    s32 sp120, sp124, sp128, sp12C;
    s32 sp130, sp134, sp138, sp13C;
    s32 sp140, sp144, sp148, sp14C;
    s32 sp150, sp154, sp158, sp15C;
    s32 sp160, sp164, sp168, sp16C;
    s32 sp170, sp174, sp178, sp17C;
    s32 sp180_a, sp184_a, sp188_a, sp18C_a;
    s32 sp190_a, sp194_a, sp198_a, sp19C_a;
    s32 sp1A0_a, sp1A4_a, sp1A8_a, sp1AC_a;
    s32 sp1B0_a, sp1B4_a, sp1B8_a, sp1BC_a;
    s32 sp1C0_a, sp1C4_a, sp1C8_a, sp1CC_a;
    s32 sp1D0_a, sp1D4_a, sp1D8_a, sp1DC_a;
    s32 sp1E0_a, sp1E4_a, sp1E8_a, sp1EC_a;
    s32 sp1F0_a, sp1F4_a, sp1F8_a, sp1FC_a;
    s32 sp200_a, sp204_a, sp208_a, sp20C_a;
    s32 sp210_a, sp214_a, sp218_a, sp21C_a;
    s32 sp220_a, sp224_a, sp228_a, sp22C_a;
    s32 sp230_a, sp234_a, sp238_a, sp23C_a;
    s32 sp240_a, sp244_a, sp248_a, sp24C_a;
    s32 sp250_a, sp254_a, sp258_a, sp25C_a;
    void *sp180;
    void *sp260;
    void *sp270;
    void *val1, *val2, *val3;
    BlockHdr *hdr;

    (void)pad;

    if (arg0->unk1C == 0) return;
    if (arg0->unkC <= 0) return;
    arg0->unk1C = 0;

    counter = 0;
    do {
        spC=0.0f;sp2C=0.0f;sp7C=0.0f;sp90=0.0f;
        spC0_0=0.0f;spC0_4=0.0f;spC0_8=0.0f;spC0_C=0.0f;spC0_10=0.0f;
        spC0_14=0.0f;spC0_18=0.0f;spC0_1C=0.0f;spC0_20=0.0f;spC0_24=0.0f;spC0_28=0.0f;
        sp100=0;sp104=0;sp108=0;sp10C=0;
        sp110=0;sp114=0;sp118=0;sp11C=0;
        sp120=0;sp124=0;sp128=0;sp12C=0;
        sp130=0;sp134=0;sp138=0;sp13C=0;
        sp140=0;sp144=0;sp148=0;sp14C=0;
        sp150=0;sp154=0;sp158=0;sp15C=0;
        sp160=0;sp164=0;sp168=0;sp16C=0;
        sp170=0;sp174=0;sp178=0;sp17C=0;
        sp180_a=0;sp184_a=0;sp188_a=0;sp18C_a=0;
        sp190_a=0;sp194_a=0;sp198_a=0;sp19C_a=0;
        sp1A0_a=0;sp1A4_a=0;sp1A8_a=0;sp1AC_a=0;
        sp1B0_a=0;sp1B4_a=0;sp1B8_a=0;sp1BC_a=0;
        sp1C0_a=0;sp1C4_a=0;sp1C8_a=0;sp1CC_a=0;
        sp1D0_a=0;sp1D4_a=0;sp1D8_a=0;sp1DC_a=0;
        sp1E0_a=0;sp1E4_a=0;sp1E8_a=0;sp1EC_a=0;
        sp1F0_a=0;sp1F4_a=0;sp1F8_a=0;sp1FC_a=0;
        sp200_a=0;sp204_a=0;sp208_a=0;sp20C_a=0;
        sp210_a=0;sp214_a=0;sp218_a=0;sp21C_a=0;
        sp220_a=0;sp224_a=0;sp228_a=0;sp22C_a=0;
        sp230_a=0;sp234_a=0;sp238_a=0;sp23C_a=0;
        sp240_a=0;sp244_a=0;sp248_a=0;sp24C_a=0;
        sp250_a=0;sp254_a=0;sp258_a=0;sp25C_a=0;

        func_00171308(&spC0_0, &sp7C, 0.0f, 0.0f, 0.0f);

        sp90 = 1.0f;
        sp2C = 0.0f;

        if (D_0040E658.unkC != 0) {
            val1 = (void *)func_00151930(&D_0040E658);
        } else {
            val1 = (void *)(&D_0040E658 + 1);
            D_0040E658.unk8++;
        }
        sp180 = val1;

        sp100=0;sp104=0;sp108=0;sp10C=0;
        sp110=0;sp114=0;sp118=0;sp11C=0;
        sp120=0;sp124=0;sp128=0;sp12C=0;
        sp130=0;sp134=0;sp138=0;sp13C=0;
        sp140=0;sp144=0;sp148=0;sp14C=0;
        sp150=0;sp154=0;sp158=0;sp15C=0;
        sp160=0;sp164=0;sp168=0;sp16C=0;
        sp170=0;sp174=0;sp178=0;sp17C=0;
        sp180_a=0;sp184_a=0;sp188_a=0;sp18C_a=0;
        sp190_a=0;sp194_a=0;sp198_a=0;sp19C_a=0;
        sp1A0_a=0;sp1A4_a=0;sp1A8_a=0;sp1AC_a=0;
        sp1B0_a=0;sp1B4_a=0;sp1B8_a=0;sp1BC_a=0;
        sp1C0_a=0;sp1C4_a=0;sp1C8_a=0;sp1CC_a=0;
        sp1D0_a=0;sp1D4_a=0;sp1D8_a=0;sp1DC_a=0;
        sp1E0_a=0;sp1E4_a=0;sp1E8_a=0;sp1EC_a=0;
        sp1F0_a=0;sp1F4_a=0;sp1F8_a=0;sp1FC_a=0;
        sp200_a=0;sp204_a=0;sp208_a=0;sp20C_a=0;
        sp210_a=0;sp214_a=0;sp218_a=0;sp21C_a=0;
        sp220_a=0;sp224_a=0;sp228_a=0;sp22C_a=0;
        sp230_a=0;sp234_a=0;sp238_a=0;sp23C_a=0;
        sp240_a=0;sp244_a=0;sp248_a=0;sp24C_a=0;
        sp250_a=0;sp254_a=0;sp258_a=0;sp25C_a=0;

        if (D_0040E658.unkC != 0) {
            val2 = (void *)func_00151930(&D_0040E658);
        } else {
            val2 = (void *)(&D_0040E658 + 1);
            D_0040E658.unk8++;
        }
        sp260 = val2;

        func_003FA9B8(&D_0044F6A8);
        func_00151A28(sp260, 0, -1, &D_0044F6A8);

        hdr = (BlockHdr *)((char *)sp260 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)sp260 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)sp260 - 0x10);
            }
        }

        hdr = (BlockHdr *)((char *)sp260 - 0x10);
        if (hdr->unkC == 0) {
            hdr->unk8++;
        } else {
            sp260 = (void *)func_00151930(hdr);
        }
        sp180 = sp260;

        hdr = (BlockHdr *)((char *)sp260 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)sp260 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)sp260 - 0x10);
            }
        }

        sp180 = 0;

        sp270 = 0;
        if (D_0040E658.unkC != 0) {
            val3 = (void *)func_00151930(&D_0040E658);
        } else {
            val3 = (void *)(&D_0040E658 + 1);
            D_0040E658.unk8++;
        }
        sp270 = val3;

        func_00151A28(sp270, 0, -1, &D_0044F6A8);

        hdr = (BlockHdr *)((char *)sp270 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)sp270 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)sp270 - 0x10);
            }
        }

        hdr = (BlockHdr *)((char *)sp270 - 0x10);
        if (hdr->unkC == 0) {
            hdr->unk8++;
        } else {
            sp270 = (void *)func_00151930(hdr);
        }
        sp134 = (s32)sp270;

        hdr = (BlockHdr *)((char *)sp270 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)sp270 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)sp270 - 0x10);
            }
        }

        sp140 = 0; sp144 = 0; sp148 = 0; sp14C = 0; sp150 = 0;

        func_0018D820(arg0, &spC0_0, arg0->unk10 + counter * 4);

        hdr = (BlockHdr *)((char *)&sp140 + 0x184 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)&sp140 + 0x184 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)&sp140 + 0x184 - 0x10);
            }
        }

        hdr = (BlockHdr *)((char *)&sp140 + 0x134 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)&sp140 + 0x134 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)&sp140 + 0x134 - 0x10);
            }
        }

        hdr = (BlockHdr *)((char *)&sp140 + 0x94 - 0x10);
        hdr->unk8--;
        if (hdr->unk8 == 0) {
            if (hdr->unk4 + 0x10 != 0) {
                func_002B2028(hdr, &D_0040E618);
            } else {
                *(void **)((char *)&sp140 + 0x94 - 0x10) = (void *)D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)&sp140 + 0x94 - 0x10);
            }
        }

        if (*(s32 *)((char *)&sp140 + 0x94 + 0x3C) != 0) {
            D_002AD530(*(s32 *)((char *)&sp140 + 0x94 + 0x3C));
        }
        if (*(s32 *)((char *)&sp140 + 0x94 + 0x44) != 0) {
            D_002AD530(*(s32 *)((char *)&sp140 + 0x94 + 0x44));
        }
        if (*(s32 *)((char *)&sp140 + 0x94 + 0x48) != 0) {
            D_002AD530(*(s32 *)((char *)&sp140 + 0x94 + 0x48));
        }

        func_00171378((void *)((char *)&sp140 + 0xC0), 2);

        counter++;
    } while (counter < arg0->unkC);
}
