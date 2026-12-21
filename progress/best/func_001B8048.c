extern void *func_0021E9C0(void *, void *);
extern void *func_0021F4B0(void);
extern void func_001B2BA0(void *, void *, float *, int);
extern void func_001B25D8(void *, float *, int);
extern void func_001B28C0(void *, float *, int);
extern float sqrtf(float);

typedef struct {
    unsigned char pad[8];
    float unk8;
    unsigned char padC[8];
    float unk14;
    unsigned char pad18[8];
    int unk20, unk24, unk28;
} Self;

void func_001B8048(Self *self, void *arg1) {
    float sp[0x24];
    unsigned char *h, *o, *p20, *p30, *p40, *p50, *q8, *q14, *t;
    float f0, f1, f2, f3, len, inv;
    int flag;

    h = (unsigned char *)func_0021E9C0(func_0021F4B0(), (unsigned char *)self + 4);
    if (h == 0) return;
    o = *(unsigned char **)(h + 0x50);
    if (o == 0) return;
    p20 = o + 0x20; p30 = o + 0x30; p40 = o + 0x40; p50 = o + 0x50;
    q8 = (unsigned char *)self + 8; q14 = (unsigned char *)self + 0x14;

    if (self->unk20 != 0) {
        f0 = self->unk8;
        f1 = *(float *)o * f0;
        f2 = *(float *)(p20 + 4) * f0;
        f3 = *(float *)(p20 + 8) * f0;
        sp[0x10] = f1; sp[0x11] = f2; sp[0x12] = f3;
        sp[0x19] = 1.0f; sp[0x18] = 0.0f; sp[0x1A] = 0.0f;
        f0 = *(float *)(o + 0x50) + f1;
        f1 = *(float *)(p50 + 4) + f2;
        f2 = *(float *)(p50 + 8) + f3;
        sp[0x0C] = f0; sp[0x0D] = f1; sp[0x0E] = f2;
        f0 = sp[0x18] * *(float *)(q8 + 4);
        f1 = sp[0x19] * *(float *)(q8 + 4);
        f2 = *(float *)(q8 + 4) * sp[0x1A];
        sp[0x14] = f0; sp[0x15] = f1; sp[0x16] = f2;
        sp[0x08] = sp[0x0C] + f0; sp[0x09] = sp[0x0D] + f1; sp[0x0A] = sp[0x0E] + f2;
        f0 = *(float *)(o + 0x40) * *(float *)(q8 + 8);
        f1 = *(float *)(p40 + 4) * *(float *)(q8 + 8);
        f2 = *(float *)(p40 + 8) * *(float *)(q8 + 8);
        sp[0x1C] = f0; sp[0x1D] = f1; sp[0x1E] = f2;
        sp[0x00] = sp[0x08] + f0; sp[0x01] = sp[0x09] + f1; sp[0x02] = sp[0x0A] + f2;
        sp[0x04] = sp[0x00]; sp[0x05] = sp[0x01]; sp[0x06] = sp[0x02];
    } else {
        f0 = self->unk8;
        f1 = *(float *)o * f0;
        f2 = *(float *)(p20 + 4) * f0;
        f3 = *(float *)(p20 + 8) * f0;
        sp[0x10] = f1; sp[0x11] = f2; sp[0x12] = f3;
        f0 = *(float *)(o + 0x50) + f1;
        f1 = *(float *)(p50 + 4) + f2;
        f2 = *(float *)(p50 + 8) + f3;
        sp[0x0C] = f0; sp[0x0D] = f1; sp[0x0E] = f2;
        f0 = *(float *)(o + 0x30) * *(float *)(q8 + 4);
        f1 = *(float *)(p30 + 4) * *(float *)(q8 + 4);
        f2 = *(float *)(p30 + 8) * *(float *)(q8 + 4);
        sp[0x14] = f0; sp[0x15] = f1; sp[0x16] = f2;
        sp[0x08] = sp[0x0C] + f0; sp[0x09] = sp[0x0D] + f1; sp[0x0A] = sp[0x0E] + f2;
        f0 = *(float *)(o + 0x40) * *(float *)(q8 + 8);
        f1 = *(float *)(p40 + 4) * *(float *)(q8 + 8);
        f2 = *(float *)(p40 + 8) * *(float *)(q8 + 8);
        sp[0x20] = f0; sp[0x21] = f1; sp[0x22] = f2;
        sp[0x00] = sp[0x08] + f0; sp[0x01] = sp[0x09] + f1; sp[0x02] = sp[0x0A] + f2;
        sp[0x04] = sp[0x00]; sp[0x05] = sp[0x01]; sp[0x06] = sp[0x02];
    }
    f0 = self->unk14;
    f1 = *(float *)(p20 + 8) * f0;
    f2 = *(float *)o * f0;
    f3 = *(float *)(p20 + 4) * f0;
    sp[0x12] = f1; sp[0x10] = f2; sp[0x11] = f3;
    f0 = *(float *)(p50 + 8) + f1;
    f1 = *(float *)(o + 0x50) + f2;
    f2 = *(float *)(p50 + 4) + f3;
    sp[0x0E] = f0; sp[0x0C] = f1; sp[0x0D] = f2;
    f0 = *(float *)(o + 0x30) * *(float *)(q14 + 4);
    f1 = *(float *)(p30 + 4) * *(float *)(q14 + 4);
    f2 = *(float *)(p30 + 8) * *(float *)(q14 + 4);
    sp[0x14] = f0; sp[0x15] = f1; sp[0x16] = f2;
    sp[0x04] = sp[0x0C] + f0; sp[0x05] = sp[0x0D] + f1; sp[0x06] = sp[0x0E] + f2;
    f0 = *(float *)(p40 + 8) * *(float *)(q14 + 8);
    f1 = *(float *)(o + 0x40) * *(float *)(q14 + 8);
    f2 = *(float *)(p40 + 4) * *(float *)(q14 + 8);
    sp[0x1A] = f0; sp[0x18] = f1; sp[0x19] = f2;
    sp[0x0C] = sp[0x04] + f0; sp[0x0D] = sp[0x05] + f1; sp[0x0E] = sp[0x06] + f2;

    flag = self->unk28;
    if (flag != 0) {
        sp[0x08] = sp[0x04] - sp[0x00];
        sp[0x09] = sp[0x05] - sp[0x01];
        sp[0x0A] = sp[0x06] - sp[0x02];
    } else {
        t = (unsigned char *)arg1 + 0xA4;
        sp[0x08] = sp[0x04] - *(float *)t;
        sp[0x0A] = sp[0x06] - *(float *)(t + 8);
        sp[0x09] = sp[0x05] - *(float *)(t + 4);
    }
    sp[0x0C] = sp[0x08]; sp[0x0D] = sp[0x09]; sp[0x0E] = sp[0x0A];
    len = sp[0x0A] * sp[0x0A];
    len = sp[0x08] * sp[0x08] + sp[0x09] * sp[0x09] + len;
    if (!(len <= 1.1920929e-7f)) {
        len = sqrtf(len);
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
