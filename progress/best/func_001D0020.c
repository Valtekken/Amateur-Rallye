typedef struct { s32 a; s32 b; s32 c; s32 d; } Hdr;
extern void func_002B2028(void *, void *);
extern char D_0040E618;

void *func_001D0020(void *arg0, void *arg1) {
    char *a0;
    char *v1;
    void **src1;
    void **dst1;
    void **dst2;
    void **src2;
    Hdr *h;
    void *obj;
    s32 v;

    a0 = (char *)arg1 + 8;
    v1 = (char *)arg0 + 8;
    *(s32 *)((char *)arg0 + 0x0) = *(s32 *)((char *)arg1 + 0x0);
    src1 = (void **)((char *)arg1 + 0x268);
    dst1 = (void **)((char *)arg0 + 0x268);
    *(f32 *)((char *)arg0 + 0x8) = *(f32 *)((char *)arg1 + 0x8);
    *(f32 *)(v1 + 4) = *(f32 *)(a0 + 4);
    *(f32 *)(v1 + 8) = *(f32 *)(a0 + 8);
    *(f32 *)((char *)arg0 + 0x14) = *(f32 *)((char *)arg1 + 0x14);
    *(f32 *)((char *)arg0 + 0x18) = *(f32 *)((char *)arg1 + 0x18);
    *(f32 *)((char *)arg0 + 0x1C) = *(f32 *)((char *)arg1 + 0x1C);
    *(f32 *)((char *)arg0 + 0x20) = *(f32 *)((char *)arg1 + 0x20);
    *(f32 *)((char *)arg0 + 0x24) = *(f32 *)((char *)arg1 + 0x24);
    *(f32 *)((char *)arg0 + 0x28) = *(f32 *)((char *)arg1 + 0x28);
    *(f32 *)((char *)arg0 + 0x2C) = *(f32 *)((char *)arg1 + 0x2C);
    *(f32 *)((char *)arg0 + 0x30) = *(f32 *)((char *)arg1 + 0x30);
    *(f32 *)((char *)arg0 + 0x34) = *(f32 *)((char *)arg1 + 0x34);
    *(f32 *)((char *)arg0 + 0x38) = *(f32 *)((char *)arg1 + 0x38);
    *(f32 *)((char *)arg0 + 0x3C) = *(f32 *)((char *)arg1 + 0x3C);
    *(f32 *)((char *)arg0 + 0x40) = *(f32 *)((char *)arg1 + 0x40);
    *(s32 *)((char *)arg0 + 0x44) = *(s32 *)((char *)arg1 + 0x44);
    *(f32 *)((char *)arg0 + 0x48) = *(f32 *)((char *)arg1 + 0x48);
    *(f32 *)((char *)arg0 + 0x4C) = *(f32 *)((char *)arg1 + 0x4C);
    *(f32 *)((char *)arg0 + 0x50) = *(f32 *)((char *)arg1 + 0x50);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg1 + 0x54);
    *(f32 *)((char *)arg0 + 0x58) = *(f32 *)((char *)arg1 + 0x58);
    *(f32 *)((char *)arg0 + 0x5C) = *(f32 *)((char *)arg1 + 0x5C);
    *(f32 *)((char *)arg0 + 0x60) = *(f32 *)((char *)arg1 + 0x60);
    *(f32 *)((char *)arg0 + 0x64) = *(f32 *)((char *)arg1 + 0x64);
    *(f32 *)((char *)arg0 + 0x68) = *(f32 *)((char *)arg1 + 0x68);
    *(f32 *)((char *)arg0 + 0x6C) = *(f32 *)((char *)arg1 + 0x6C);
    *(f32 *)((char *)arg0 + 0x70) = *(f32 *)((char *)arg1 + 0x70);
    *(f32 *)((char *)arg0 + 0x74) = *(f32 *)((char *)arg1 + 0x74);
    *(f32 *)((char *)arg0 + 0x78) = *(f32 *)((char *)arg1 + 0x78);
    *(f32 *)((char *)arg0 + 0x7C) = *(f32 *)((char *)arg1 + 0x7C);
    *(f32 *)((char *)arg0 + 0x80) = *(f32 *)((char *)arg1 + 0x80);
    *(f32 *)((char *)arg0 + 0x84) = *(f32 *)((char *)arg1 + 0x84);
    *(f32 *)((char *)arg0 + 0x88) = *(f32 *)((char *)arg1 + 0x88);
    *(f32 *)((char *)arg0 + 0x8C) = *(f32 *)((char *)arg1 + 0x8C);
    *(f32 *)((char *)arg0 + 0x90) = *(f32 *)((char *)arg1 + 0x90);
    *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)arg1 + 0x94);
    *(f32 *)((char *)arg0 + 0x98) = *(f32 *)((char *)arg1 + 0x98);
    *(f32 *)((char *)arg0 + 0x9C) = *(f32 *)((char *)arg1 + 0x9C);
    *(f32 *)((char *)arg0 + 0xA0) = *(f32 *)((char *)arg1 + 0xA0);
    *(f32 *)((char *)arg0 + 0xA4) = *(f32 *)((char *)arg1 + 0xA4);
    *(f32 *)((char *)arg0 + 0xA8) = *(f32 *)((char *)arg1 + 0xA8);
    *(f32 *)((char *)arg0 + 0xAC) = *(f32 *)((char *)arg1 + 0xAC);
    *(f32 *)((char *)arg0 + 0xB0) = *(f32 *)((char *)arg1 + 0xB0);
    *(f32 *)((char *)arg0 + 0xB4) = *(f32 *)((char *)arg1 + 0xB4);
    *(f32 *)((char *)arg0 + 0xB8) = *(f32 *)((char *)arg1 + 0xB8);
    *(f32 *)((char *)arg0 + 0xBC) = *(f32 *)((char *)arg1 + 0xBC);
    *(s32 *)((char *)arg0 + 0xC0) = *(s32 *)((char *)arg1 + 0xC0);
    *(s32 *)((char *)arg0 + 0xC4) = *(s32 *)((char *)arg1 + 0xC4);
    *(f32 *)((char *)arg0 + 0xC8) = *(f32 *)((char *)arg1 + 0xC8);
    *(f32 *)((char *)arg0 + 0xCC) = *(f32 *)((char *)arg1 + 0xCC);
    *(f32 *)((char *)arg0 + 0xD0) = *(f32 *)((char *)arg1 + 0xD0);
    *(f32 *)((char *)arg0 + 0xD4) = *(f32 *)((char *)arg1 + 0xD4);
    *(f32 *)((char *)arg0 + 0xD8) = *(f32 *)((char *)arg1 + 0xD8);
    *(f32 *)((char *)arg0 + 0xDC) = *(f32 *)((char *)arg1 + 0xDC);
    *(f32 *)((char *)arg0 + 0xE0) = *(f32 *)((char *)arg1 + 0xE0);
    *(f32 *)((char *)arg0 + 0xE4) = *(f32 *)((char *)arg1 + 0xE4);
    *(f32 *)((char *)arg0 + 0xE8) = *(f32 *)((char *)arg1 + 0xE8);
    *(f32 *)((char *)arg0 + 0xEC) = *(f32 *)((char *)arg1 + 0xEC);
    *(f32 *)((char *)arg0 + 0xF0) = *(f32 *)((char *)arg1 + 0xF0);
    *(f32 *)((char *)arg0 + 0xF4) = *(f32 *)((char *)arg1 + 0xF4);
    *(f32 *)((char *)arg0 + 0xF8) = *(f32 *)((char *)arg1 + 0xF8);
    *(f32 *)((char *)arg0 + 0xFC) = *(f32 *)((char *)arg1 + 0xFC);
    *(f32 *)((char *)arg0 + 0x100) = *(f32 *)((char *)arg1 + 0x100);
    *(f32 *)((char *)arg0 + 0x104) = *(f32 *)((char *)arg1 + 0x104);
    *(f32 *)((char *)arg0 + 0x108) = *(f32 *)((char *)arg1 + 0x108);
    *(f32 *)((char *)arg0 + 0x10C) = *(f32 *)((char *)arg1 + 0x10C);
    *(f32 *)((char *)arg0 + 0x110) = *(f32 *)((char *)arg1 + 0x110);
    *(f32 *)((char *)arg0 + 0x114) = *(f32 *)((char *)arg1 + 0x114);
    *(f32 *)((char *)arg0 + 0x118) = *(f32 *)((char *)arg1 + 0x118);
    *(f32 *)((char *)arg0 + 0x11C) = *(f32 *)((char *)arg1 + 0x11C);
    *(f32 *)((char *)arg0 + 0x120) = *(f32 *)((char *)arg1 + 0x120);
    *(f32 *)((char *)arg0 + 0x124) = *(f32 *)((char *)arg1 + 0x124);
    *(f32 *)((char *)arg0 + 0x128) = *(f32 *)((char *)arg1 + 0x128);
    *(f32 *)((char *)arg0 + 0x12C) = *(f32 *)((char *)arg1 + 0x12C);
    *(f32 *)((char *)arg0 + 0x130) = *(f32 *)((char *)arg1 + 0x130);
    *(f32 *)((char *)arg0 + 0x134) = *(f32 *)((char *)arg1 + 0x134);
    *(f32 *)((char *)arg0 + 0x138) = *(f32 *)((char *)arg1 + 0x138);
    *(f32 *)((char *)arg0 + 0x13C) = *(f32 *)((char *)arg1 + 0x13C);
    *(f32 *)((char *)arg0 + 0x140) = *(f32 *)((char *)arg1 + 0x140);
    *(f32 *)((char *)arg0 + 0x144) = *(f32 *)((char *)arg1 + 0x144);
    *(s32 *)((char *)arg0 + 0x148) = *(s32 *)((char *)arg1 + 0x148);
    *(f32 *)((char *)arg0 + 0x14C) = *(f32 *)((char *)arg1 + 0x14C);
    *(f32 *)((char *)arg0 + 0x150) = *(f32 *)((char *)arg1 + 0x150);
    *(f32 *)((char *)arg0 + 0x154) = *(f32 *)((char *)arg1 + 0x154);
    *(f32 *)((char *)arg0 + 0x158) = *(f32 *)((char *)arg1 + 0x158);
    *(f32 *)((char *)arg0 + 0x15C) = *(f32 *)((char *)arg1 + 0x15C);
    *(f32 *)((char *)arg0 + 0x160) = *(f32 *)((char *)arg1 + 0x160);
    *(f32 *)((char *)arg0 + 0x164) = *(f32 *)((char *)arg1 + 0x164);
    *(f32 *)((char *)arg0 + 0x168) = *(f32 *)((char *)arg1 + 0x168);
    *(f32 *)((char *)arg0 + 0x16C) = *(f32 *)((char *)arg1 + 0x16C);
    *(f32 *)((char *)arg0 + 0x170) = *(f32 *)((char *)arg1 + 0x170);
    *(f32 *)((char *)arg0 + 0x174) = *(f32 *)((char *)arg1 + 0x174);
    *(f32 *)((char *)arg0 + 0x178) = *(f32 *)((char *)arg1 + 0x178);
    *(f32 *)((char *)arg0 + 0x17C) = *(f32 *)((char *)arg1 + 0x17C);
    *(f32 *)((char *)arg0 + 0x180) = *(f32 *)((char *)arg1 + 0x180);
    *(f32 *)((char *)arg0 + 0x184) = *(f32 *)((char *)arg1 + 0x184);
    *(f32 *)((char *)arg0 + 0x188) = *(f32 *)((char *)arg1 + 0x188);
    *(s32 *)((char *)arg0 + 0x18C) = *(s32 *)((char *)arg1 + 0x18C);
    *(f32 *)((char *)arg0 + 0x190) = *(f32 *)((char *)arg1 + 0x190);
    *(f32 *)((char *)arg0 + 0x194) = *(f32 *)((char *)arg1 + 0x194);
    *(f32 *)((char *)arg0 + 0x198) = *(f32 *)((char *)arg1 + 0x198);
    *(f32 *)((char *)arg0 + 0x19C) = *(f32 *)((char *)arg1 + 0x19C);
    *(f32 *)((char *)arg0 + 0x1A0) = *(f32 *)((char *)arg1 + 0x1A0);
    *(f32 *)((char *)arg0 + 0x1A4) = *(f32 *)((char *)arg1 + 0x1A4);
    *(f32 *)((char *)arg0 + 0x1A8) = *(f32 *)((char *)arg1 + 0x1A8);
    *(f32 *)((char *)arg0 + 0x1AC) = *(f32 *)((char *)arg1 + 0x1AC);
    *(f32 *)((char *)arg0 + 0x1B0) = *(f32 *)((char *)arg1 + 0x1B0);
    *(f32 *)((char *)arg0 + 0x1B4) = *(f32 *)((char *)arg1 + 0x1B4);
    *(f32 *)((char *)arg0 + 0x1B8) = *(f32 *)((char *)arg1 + 0x1B8);
    *(f32 *)((char *)arg0 + 0x1BC) = *(f32 *)((char *)arg1 + 0x1BC);
    *(f32 *)((char *)arg0 + 0x1C0) = *(f32 *)((char *)arg1 + 0x1C0);
    *(f32 *)((char *)arg0 + 0x1C4) = *(f32 *)((char *)arg1 + 0x1C4);
    *(f32 *)((char *)arg0 + 0x1C8) = *(f32 *)((char *)arg1 + 0x1C8);
    *(f32 *)((char *)arg0 + 0x1CC) = *(f32 *)((char *)arg1 + 0x1CC);
    *(f32 *)((char *)arg0 + 0x1D0) = *(f32 *)((char *)arg1 + 0x1D0);
    *(f32 *)((char *)arg0 + 0x1D4) = *(f32 *)((char *)arg1 + 0x1D4);
    *(f32 *)((char *)arg0 + 0x1D8) = *(f32 *)((char *)arg1 + 0x1D8);
    *(f32 *)((char *)arg0 + 0x1DC) = *(f32 *)((char *)arg1 + 0x1DC);
    *(f32 *)((char *)arg0 + 0x1E0) = *(f32 *)((char *)arg1 + 0x1E0);
    *(f32 *)((char *)arg0 + 0x1E4) = *(f32 *)((char *)arg1 + 0x1E4);
    *(f32 *)((char *)arg0 + 0x1E8) = *(f32 *)((char *)arg1 + 0x1E8);
    *(f32 *)((char *)arg0 + 0x1EC) = *(f32 *)((char *)arg1 + 0x1EC);
    *(f32 *)((char *)arg0 + 0x1F0) = *(f32 *)((char *)arg1 + 0x1F0);
    *(f32 *)((char *)arg0 + 0x1F4) = *(f32 *)((char *)arg1 + 0x1F4);
    *(f32 *)((char *)arg0 + 0x1F8) = *(f32 *)((char *)arg1 + 0x1F8);
    *(f32 *)((char *)arg0 + 0x1FC) = *(f32 *)((char *)arg1 + 0x1FC);
    *(f32 *)((char *)arg0 + 0x200) = *(f32 *)((char *)arg1 + 0x200);
    *(f32 *)((char *)arg0 + 0x204) = *(f32 *)((char *)arg1 + 0x204);
    *(f32 *)((char *)arg0 + 0x208) = *(f32 *)((char *)arg1 + 0x208);
    *(f32 *)((char *)arg0 + 0x20C) = *(f32 *)((char *)arg1 + 0x20C);
    *(f32 *)((char *)arg0 + 0x210) = *(f32 *)((char *)arg1 + 0x210);
    *(f32 *)((char *)arg0 + 0x214) = *(f32 *)((char *)arg1 + 0x214);
    *(f32 *)((char *)arg0 + 0x218) = *(f32 *)((char *)arg1 + 0x218);
    *(s32 *)((char *)arg0 + 0x21C) = *(s32 *)((char *)arg1 + 0x21C);
    *(f32 *)((char *)arg0 + 0x220) = *(f32 *)((char *)arg1 + 0x220);
    *(f32 *)((char *)arg0 + 0x224) = *(f32 *)((char *)arg1 + 0x224);
    *(f32 *)((char *)arg0 + 0x228) = *(f32 *)((char *)arg1 + 0x228);
    *(f32 *)((char *)arg0 + 0x22C) = *(f32 *)((char *)arg1 + 0x22C);
    *(f32 *)((char *)arg0 + 0x230) = *(f32 *)((char *)arg1 + 0x230);
    *(f32 *)((char *)arg0 + 0x234) = *(f32 *)((char *)arg1 + 0x234);
    *(f32 *)((char *)arg0 + 0x238) = *(f32 *)((char *)arg1 + 0x238);
    *(f32 *)((char *)arg0 + 0x23C) = *(f32 *)((char *)arg1 + 0x23C);
    *(f32 *)((char *)arg0 + 0x240) = *(f32 *)((char *)arg1 + 0x240);
    *(f32 *)((char *)arg0 + 0x244) = *(f32 *)((char *)arg1 + 0x244);
    *(f32 *)((char *)arg0 + 0x248) = *(f32 *)((char *)arg1 + 0x248);
    *(f32 *)((char *)arg0 + 0x24C) = *(f32 *)((char *)arg1 + 0x24C);
    *(f32 *)((char *)arg0 + 0x250) = *(f32 *)((char *)arg1 + 0x250);
    *(f32 *)((char *)arg0 + 0x254) = *(f32 *)((char *)arg1 + 0x254);
    *(f32 *)((char *)arg0 + 0x258) = *(f32 *)((char *)arg1 + 0x258);
    *(f32 *)((char *)arg0 + 0x25C) = *(f32 *)((char *)arg1 + 0x25C);
    *(f32 *)((char *)arg0 + 0x260) = *(f32 *)((char *)arg1 + 0x260);
    *(f32 *)((char *)arg0 + 0x264) = *(f32 *)((char *)arg1 + 0x264);

    if (src1 != dst1) {
        obj = *dst1;
        h = (Hdr *)((char *)obj - 0x10);
        v = h->c - 1;
        h->c = v;
        if (v == 0) {
            if (h->b + 0x10 != 0) {
                func_002B2028(h, obj);
            } else {
                void **p = (void **)&D_0040E618;
                ((void **)obj)[-4] = p[-1];
                p[-1] = h;
            }
        }
        obj = *src1;
        h = (Hdr *)((char *)obj - 0x10);
        if (h->d != 0) {
            obj = (void *)func_00151930(h);
        } else {
            h->c = h->c + 1;
        }
        *dst1 = obj;
    }

    *(f32 *)((char *)arg0 + 0x26C) = *(f32 *)((char *)arg1 + 0x26C);
    *(f32 *)((char *)arg0 + 0x270) = *(f32 *)((char *)arg1 + 0x270);
    *(f32 *)((char *)arg0 + 0x274) = *(f32 *)((char *)arg1 + 0x274);
    *(f32 *)((char *)arg0 + 0x278) = *(f32 *)((char *)arg1 + 0x278);
    *(f32 *)((char *)arg0 + 0x27C) = *(f32 *)((char *)arg1 + 0x27C);
    *(f32 *)((char *)arg0 + 0x280) = *(f32 *)((char *)arg1 + 0x280);
    *(f32 *)((char *)arg0 + 0x284) = *(f32 *)((char *)arg1 + 0x284);
    *(f32 *)((char *)arg0 + 0x288) = *(f32 *)((char *)arg1 + 0x288);
    *(f32 *)((char *)arg0 + 0x28C) = *(f32 *)((char *)arg1 + 0x28C);
    *(f32 *)((char *)arg0 + 0x290) = *(f32 *)((char *)arg1 + 0x290);
    *(f32 *)((char *)arg0 + 0x294) = *(f32 *)((char *)arg1 + 0x294);
    *(f32 *)((char *)arg0 + 0x298) = *(f32 *)((char *)arg1 + 0x298);
    *(f32 *)((char *)arg0 + 0x29C) = *(f32 *)((char *)arg1 + 0x29C);
    *(f32 *)((char *)arg0 + 0x2A0) = *(f32 *)((char *)arg1 + 0x2A0);
    *(f32 *)((char *)arg0 + 0x2A4) = *(f32 *)((char *)arg1 + 0x2A4);
    *(f32 *)((char *)arg0 + 0x2A8) = *(f32 *)((char *)arg1 + 0x2A8);
    *(f32 *)((char *)arg0 + 0x2AC) = *(f32 *)((char *)arg1 + 0x2AC);
    *(f32 *)((char *)arg0 + 0x2B0) = *(f32 *)((char *)arg1 + 0x2B0);
    *(f32 *)((char *)arg0 + 0x2B4) = *(f32 *)((char *)arg1 + 0x2B4);
    *(f32 *)((char *)arg0 + 0x2B8) = *(f32 *)((char *)arg1 + 0x2B8);
    *(f32 *)((char *)arg0 + 0x2BC) = *(f32 *)((char *)arg1 + 0x2BC);
    *(f32 *)((char *)arg0 + 0x2C0) = *(f32 *)((char *)arg1 + 0x2C0);
    *(f32 *)((char *)arg0 + 0x2C4) = *(f32 *)((char *)arg1 + 0x2C4);

    dst2 = (void **)((char *)arg0 + 0x2C8);
    src2 = (void **)((char *)arg1 + 0x2C8);
    if (src2 != dst2) {
        obj = *dst2;
        h = (Hdr *)((char *)obj - 0x10);
        v = h->c - 1;
        h->c = v;
        if (v == 0) {
            if (h->b + 0x10 != 0) {
                func_002B2028(h, obj);
            } else {
                void **p = (void **)&D_0040E618;
                ((void **)obj)[-4] = p[-1];
                p[-1] = h;
            }
        }
        obj = *src2;
        h = (Hdr *)((char *)obj - 0x10);
        if (h->d != 0) {
            obj = (void *)func_00151930(h);
        } else {
            h->c = h->c + 1;
        }
        *dst2 = obj;
    }

    *(f32 *)((char *)arg0 + 0x2CC) = *(f32 *)((char *)arg1 + 0x2CC);
    *(f32 *)((char *)arg0 + 0x2D0) = *(f32 *)((char *)arg1 + 0x2D0);
    *(f32 *)((char *)arg0 + 0x2D4) = *(f32 *)((char *)arg1 + 0x2D4);
    *(f32 *)((char *)arg0 + 0x2D8) = *(f32 *)((char *)arg1 + 0x2D8);
    *(f32 *)((char *)arg0 + 0x2DC) = *(f32 *)((char *)arg1 + 0x2DC);
    *(f32 *)((char *)arg0 + 0x2E0) = *(f32 *)((char *)arg1 + 0x2E0);
    *(f32 *)((char *)arg0 + 0x2E4) = *(f32 *)((char *)arg1 + 0x2E4);
    *(f32 *)((char *)arg0 + 0x2E8) = *(f32 *)((char *)arg1 + 0x2E8);
    *(f32 *)((char *)arg0 + 0x2EC) = *(f32 *)((char *)arg1 + 0x2EC);
    *(f32 *)((char *)arg0 + 0x2F0) = *(f32 *)((char *)arg1 + 0x2F0);
    *(f32 *)((char *)arg0 + 0x2F4) = *(f32 *)((char *)arg1 + 0x2F4);
    *(f32 *)((char *)arg0 + 0x2F8) = *(f32 *)((char *)arg1 + 0x2F8);
    *(f32 *)((char *)arg0 + 0x2FC) = *(f32 *)((char *)arg1 + 0x2FC);
    *(f32 *)((char *)arg0 + 0x300) = *(f32 *)((char *)arg1 + 0x300);
    *(f32 *)((char *)arg0 + 0x304) = *(f32 *)((char *)arg1 + 0x304);
    *(f32 *)((char *)arg0 + 0x308) = *(f32 *)((char *)arg1 + 0x308);
    *(f32 *)((char *)arg0 + 0x30C) = *(f32 *)((char *)arg1 + 0x30C);
    *(f32 *)((char *)arg0 + 0x310) = *(f32 *)((char *)arg1 + 0x310);
    *(f32 *)((char *)arg0 + 0x314) = *(f32 *)((char *)arg1 + 0x314);
    *(f32 *)((char *)arg0 + 0x318) = *(f32 *)((char *)arg1 + 0x318);
    *(f32 *)((char *)arg0 + 0x31C) = *(f32 *)((char *)arg1 + 0x31C);
    *(f32 *)((char *)arg0 + 0x320) = *(f32 *)((char *)arg1 + 0x320);
    *(f32 *)((char *)arg0 + 0x324) = *(f32 *)((char *)arg1 + 0x324);
    *(f32 *)((char *)arg0 + 0x328) = *(f32 *)((char *)arg1 + 0x328);
    *(f32 *)((char *)arg0 + 0x32C) = *(f32 *)((char *)arg1 + 0x32C);
    *(f32 *)((char *)arg0 + 0x330) = *(f32 *)((char *)arg1 + 0x330);
    *(f32 *)((char *)arg0 + 0x334) = *(f32 *)((char *)arg1 + 0x334);
    *(f32 *)((char *)arg0 + 0x338) = *(f32 *)((char *)arg1 + 0x338);
    *(f32 *)((char *)arg0 + 0x33C) = *(f32 *)((char *)arg1 + 0x33C);
    *(f32 *)((char *)arg0 + 0x340) = *(f32 *)((char *)arg1 + 0x340);

    return arg0;
}
