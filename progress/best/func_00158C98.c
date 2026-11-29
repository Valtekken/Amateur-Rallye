struct S_arg0 {
    s32 unk8;
    s32 _pad0[3];
    s32 unk18, unk1C, unk20;
    s32 unk24, unk28, unk2C;
    s32 unk30, unk34, unk38;
    s32 unk3C, unk40, unk44;
    s32 unk48, unk4C, unk50;
    s32 unk54, unk58, unk5C;
    s32 unk60, unk64, unk68;
};

extern void func_002B2028(u32, void *);
extern void D_002AD390(void *);
extern u32 D_0040E618[];
extern u32 D_0044DCD8[];

void func_00158C98(struct S_arg0 *arg0, s32 arg1) {
    s32 v, e, lim, t2;

    v = arg0->unk60; e = arg0->unk64; lim = arg0->unk68;
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    t2 = (lim - arg0->unk60) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(arg0->unk60, (void *)&arg0->unk60);
        } else {
            *(u32 *)&arg0->unk60 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk60;
        }
    }

    v = arg0->unk54; e = arg0->unk58; lim = arg0->unk5C;
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    t2 = (lim - arg0->unk54) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(arg0->unk54, (void *)&arg0->unk54);
        } else {
            *(u32 *)&arg0->unk54 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk54;
        }
    }

    v = arg0->unk48; e = arg0->unk4C; lim = arg0->unk50;
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    t2 = (lim - arg0->unk48) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(arg0->unk48, (void *)&arg0->unk48);
        } else {
            *(u32 *)&arg0->unk48 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk48;
        }
    }

    v = arg0->unk3C; e = arg0->unk40; lim = arg0->unk44;
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    t2 = (lim - arg0->unk3C) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(arg0->unk3C, (void *)&arg0->unk3C);
        } else {
            *(u32 *)&arg0->unk3C = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk3C;
        }
    }

    v = arg0->unk30; e = arg0->unk34; lim = arg0->unk38;
    if ((u32)v < (u32)e) { do { v += 0x10; } while ((u32)v < (u32)e); }
    t2 = (lim - arg0->unk30) >> 4;
    if (t2 != 0) {
        if (t2 * 0x10 != 0) {
            func_002B2028(arg0->unk30, (void *)&arg0->unk30);
        } else {
            *(u32 *)&arg0->unk30 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk30;
        }
    }

    v = arg0->unk24; e = arg0->unk28; lim = arg0->unk2C;
    if ((u32)v < (u32)e) { do { v += 4; } while ((u32)v < (u32)e); }
    t2 = (lim - arg0->unk24) >> 2;
    if (t2 != 0) {
        if (t2 * 4 != 0) {
            func_002B2028(arg0->unk24, (void *)&arg0->unk24);
        } else {
            *(u32 *)&arg0->unk24 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk24;
        }
    }

    t2 = (arg0->unk20 - arg0->unk18) >> 2;
    if (t2 != 0) {
        if (t2 * 4 != 0) {
            func_002B2028(arg0->unk18, (void *)&arg0->unk18);
        } else {
            *(u32 *)&arg0->unk18 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk18;
        }
    }

    arg0->unk8 = &D_0044DCD8;
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
