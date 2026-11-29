extern void *func_0021E9C0(void *, void *);
extern void *func_0021F4B0(void);
extern void func_001B2BA0(void *, void *, f32 *, s32);
extern void func_001B25D8(void *, f32 *, s32);
extern void func_001B28C0(void *, f32 *, s32);
extern f32 func_003F3E80(void *, void *, void *, f32);

typedef struct {
    u8 pad[8];
    f32 unk8;
    u8 padC[8];
    f32 unk14;
    u8 pad18[8];
    s32 unk20, unk24, unk28;
} Self;

void func_001B8048(Self *self, void *arg1) {
    f32 sp[0x23];
    u8 *h, *o, *p20, *p30, *p40, *p50, *q8, *q14, *t;
    f32 f0, f1, f2, f3, len, inv;
    s32 flag;

    h = (u8 *)func_0021E9C0(func_0021F4B0(), (u8 *)self + 4);
    if (h == NULL) return;
    o = *(u8 **)(h + 0x50);
    if (o == NULL) return;
    p20 = o + 0x20; p30 = o + 0x30; p40 = o + 0x40; p50 = o + 0x50;
    q8 = (u8 *)self + 8; q14 = (u8 *)self + 0x14;

    if (self->unk20 != 0) {
        f0 = self->unk8;
        f1 = *(f32 *)o * f0;
        f2 = *(f32 *)(p20 + 4) * f0;
        f3 = *(f32 *)(p20 + 8) * f0;
        sp[0x10] = f1; sp[0x11] = f2; sp[0x12] = f3;
        sp[0x19] = 1.0f; sp[0x18] = 0.0f; sp[0x1A] = 0.0f;
        f0 = *(f32 *)(o + 0x50) + f1;
        f1 = *(f32 *)(p50 + 4) + f2;
        f2 = *(f32 *)(p50 + 8) + f3;
        sp[0x0C] = f0; sp[0x0D] = f1; sp[0x0E] = f2;
        f0 = sp[0x18] * *(f32 *)(q8 + 4);
        f1 = sp[0x19] * *(f32 *)(q8 + 4);
        f2 = *(f32 *)(q8 + 4) * sp[0x1A];
        sp[0x14] = f0; sp[0x15] = f1; sp[0x16] = f2;
        sp[0x08] = sp[0x0C] + f0; sp[0x09] = sp[0x0D] + f1; sp[0x0A] = sp[0x0E] + f2;
        f0 = *(f32 *)(o + 0x40) * *(f32 *)(q8 + 8);
        f1 = *(f32 *)(p40 + 4) * *(f32 *)(q8 + 8);
        f2 = *(f32 *)(p40 + 8) * *(f32 *)(q8 + 8);
        sp[0x1C] = f0; sp[0x1D] = f1; sp[0x1E] = f2;
        sp[0x00] = sp[0x08] + f0; sp[0x01] = sp[0x09] + f1; sp[0x02] = sp[0x0A] + f2;
        sp[0x04] = sp[0x00]; sp[0x05] = sp[0x01]; sp[0x06] = sp[0x02];
    } else {
        f0 = self->unk8;
        f1 = *(f32 *)o * f0;
        f2 = *(f32 *)(p20 + 4) * f0;
        f3 = *(f32 *)(p20 + 8) * f0;
        sp[0x10] = f1; sp[0x11] = f2; sp[0x12] = f3;
        f0 = *(f32 *)(o + 0x50) + f1;
        f1 = *(f32 *)(p50 + 4) + f2;
        f2 = *(f32 *)(p50 + 8) + f3;
        sp[0x0C] = f0; sp[0x0D] = f1; sp[0x0E] = f2;
        f0 = *(f32 *)(o + 0x30) * *(f32 *)(q8 + 4);
        f1 = *(f32 *)(p30 + 4) * *(f32 *)(q8 + 4);
        f2 = *(f32 *)(p30 + 8) * *(f32 *)(q8 + 4);
        sp[0x14] = f0; sp[0x15] = f1; sp[0x16] = f2;
        sp[0x08] = sp[0x0C] + f0; sp[0x09] = sp[0x0D] + f1; sp[0x0A] = sp[0x0E] + f2;
        f0 = *(f32 *)(o + 0x40) * *(f32 *)(q8 + 8);
        f1 = *(f32 *)(p40 + 4) * *(f32 *)(q8 + 8);
        f2 = *(f32 *)(p40 + 8) * *(f32 *)(q8 + 8);
        sp[0x20] = f0; sp[0x21] = f1; sp[0x22] = f2;
        sp[0x00] = sp[0x08] + f0; sp[0x01] = sp[0x09] + f1; sp[0x02] = sp[0x0A] + f2;
        sp[0x04] = sp[0x00]; sp[0x05] = sp[0x01]; sp[0x06] = sp[0x02];
    }
    f0 = self->unk14;
    f1 = *(f32 *)(p20 + 8) * f0;
    f2 = *(f32 *)o * f0;
    f3 = *(f32 *)(p20 + 4) * f0;
    sp[0x12] = f1; sp[0x10] = f2; sp[0x11] = f3;
    f0 = *(f32 *)(p50 + 8) + f1;
    f1 = *(f32 *)(o + 0x50) + f2;
    f2 = *(f32 *)(p50 + 4) + f3;
    sp[0x0E] = f0; sp[0x0C] = f1; sp[0x0D] = f2;
    f0 = *(f32 *)(o + 0x30) * *(f32 *)(q14 + 4);
    f1 = *(f32 *)(p30 + 4) * *(f32 *)(q14 + 4);
    f2 = *(f32 *)(p30 + 8) * *(f32 *)(q14 + 4);
    sp[0x14] = f0; sp[0x15] = f1; sp[0x16] = f2;
    sp[0x04] = sp[0x0C] + f0; sp[0x05] = sp[0x0D] + f1; sp[0x06] = sp[0x0E] + f2;
    f0 = *(f32 *)(p40 + 8) * *(f32 *)(q14 + 8);
    f1 = *(f32 *)(o + 0x40) * *(f32 *)(q14 + 8);
    f2 = *(f32 *)(p40 + 4) * *(f32 *)(q14 + 8);
    sp[0x1A] = f0; sp[0x18] = f1; sp[0x19] = f2;
    sp[0x0C] = sp[0x04] + f0; sp[0x0D] = sp[0x05] + f1; sp[0x0E] = sp[0x06] + f2;

    flag = self->unk28;
    if (flag != 0) {
        sp[0x08] = sp[0x04] - sp[0x00];
        sp[0x09] = sp[0x05] - sp[0x01];
        sp[0x0A] = sp[0x06] - sp[0x02];
    } else {
        t = (u8 *)arg1 + 0xA4;
        sp[0x08] = sp[0x04] - *(f32 *)t;
        sp[0x0A] = sp[0x06] - *(f32 *)(t + 8);
        sp[0x09] = sp[0x05] - *(f32 *)(t + 4);
    }
    sp[0x0C] = sp[0x08]; sp[0x0D] = sp[0x09]; sp[0x0E] = sp[0x0A];
    len = sp[0x0A] * sp[0x0A];
    len = sp[0x08] * sp[0x08] + sp[0x09] * sp[0x09] + len;
    if (!(len <= 1.1920929e-7f)) {
        if (len != len) len = func_003F3E80(p20, p50, p40, len);
        inv = 1.0f / len;
        sp[0x08] = sp[0x08] * inv; sp[0x0A] = sp[0x0A] * inv; sp[0x09] = sp[0x09] * inv;
    } else {
        sp[0x08] = 0.0f; sp[0x09] = 0.0f; sp[0x0A] = 0.0f;
    }
    if (self->unk24 != 0) func_001B2BA0(arg1, p30, sp + 8, self->unk28);
    func_001B25D8(arg1, sp, self->unk28);
    func_001B28C0(arg1, sp + 8, self->unk28);
    self->unk28 = 0;
}
