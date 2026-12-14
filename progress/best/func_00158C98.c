struct S_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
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
    s32 *p;
    s32 v, e, b, t2;

    p = &arg0->unk60;
    v = p[0]; e = p[1];
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    b = p[0];
    t2 = (p[2] - b) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    p = &arg0->unk54;
    v = p[0]; e = p[1];
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    b = p[0];
    t2 = (p[2] - b) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    p = &arg0->unk48;
    e = p[1]; v = p[0];
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    b = p[0];
    t2 = (p[2] - b) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    p = &arg0->unk3C;
    e = p[1]; v = p[0];
    if ((u32)v < (u32)e) { do { v += 8; } while ((u32)v < (u32)e); }
    b = p[0];
    t2 = (p[2] - b) >> 3;
    if (t2 != 0) {
        if (t2 * 8 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    p = &arg0->unk30;
    e = p[1]; v = p[0];
    if ((u32)v < (u32)e) { do { v += 0x10; } while ((u32)v < (u32)e); }
    b = p[0];
    t2 = (p[2] - b) >> 4;
    if (t2 != 0) {
        if (t2 * 0x10 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    p = &arg0->unk24;
    e = p[1]; v = p[0];
    if ((u32)v < (u32)e) { do { v += 4; } while ((u32)v < (u32)e); }
    b = p[0];
    t2 = (p[2] - b) >> 2;
    if (t2 != 0) {
        if (t2 * 4 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    p = &arg0->unk18;
    b = p[0];
    t2 = (p[2] - b) >> 2;
    if (t2 != 0) {
        if (t2 * 4 != 0) {
            func_002B2028(b, p);
        } else {
            *(u32 *)b = D_0040E618[-1];
            D_0040E618[-1] = b;
        }
    }

    arg0->unk8 = (s32)D_0044DCD8;
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
