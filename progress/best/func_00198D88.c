extern void func_00152720(void **, int, int, int);
extern void func_002B2028(int *);
extern int func_003F96F8(void);
extern int D_0040E618[];

#define FTOI(fin, out) { \
    unsigned u_ = *(unsigned *)&(fin); \
    int sign_ = (int)u_ >> 31; \
    int t_ = (u_ >> 23) & 0xFF; \
    int mant_ = u_ & 0x7FFFFF; \
    int exp_ = t_ - 0x7F; \
    int m2_ = mant_ | 0x800000; \
    int e_ = exp_ >> 31; \
    int sh_ = 0x1F - exp_; \
    int mask_ = ~e_; \
    int r_ = (int)(((unsigned)(m2_ << 8)) >> sh_); \
    int one_; \
    r_ &= mask_; \
    exp_ &= mask_; \
    one_ = (1 << (0x1F - exp_)) - 1; \
    if (((mant_ << 8) & one_) == 0) { r_ ^= sign_; r_ -= sign_; } \
    (out) = r_; \
}

typedef struct Unk14 {
    unsigned char pad0[0x10];
    int unk10;
    unsigned char pad14[0xC];
    int unk1C;
    unsigned char pad20[0x40];
    int unk60;
    unsigned char pad64[0x20];
    int unk84[32];
    int unkB0[32];
    unsigned char padDC[0x70];
    float unk14C;
} Unk14;

typedef struct Unk0 {
    Unk14 *unk14;
    unsigned char pad4[12];
    unsigned char *unk10;
} Unk0;

typedef struct Arg0 {
    Unk0 *unk0;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    float unk30;
    float unk34;
    float unk38;
    unsigned char pad3C[4];
    float unk40;
    float unk44;
    float unk48;
    float unk4C;
    float unk50;
    float unk54;
} Arg0;

void func_00198D88(Arg0 *arg0) {
    float f2 = arg0->unk18;
    float f1 = arg0->unk8;
    if (f1 < f2) {
        float f3 = arg0->unk1C;
        if (f3 < arg0->unk14) {
            int v;
            float q = f2 / f1;
            FTOI(q, v);
            {
                float m = arg0->unk10 * (float)v;
                Unk14 *p = arg0->unk0->unk14;
                float vf;
                arg0->unk18 = arg0->unkC;
                arg0->unk1C = f3 + m;
                vf = *(float *)((char *)p + 0x50) - m;
                if (vf < 50.0f) vf = 50.0f;
                *(float *)((char *)p + 0x50) = vf;
            }
        }
    }

    f2 = arg0->unk34;
    f1 = arg0->unk24;
    if (f1 < f2) {
        float f3 = arg0->unk38;
        if (f3 < arg0->unk30) {
            int v;
            float q = f2 / f1;
            FTOI(q, v);
            {
                int i;
                int off = 0;
                arg0->unk34 = arg0->unk28;
                arg0->unk38 = f3 + arg0->unk2C * (float)v;
                for (i = 3; i >= 0; i--) {
                    unsigned char *base = arg0->unk0->unk10 + off;
                    if (*(int *)(base + 0x1C) != 0) {
                        float f20 = arg0->unk38;
                        float f0 = (float)v;
                        float f21n = -f20 * f0;
                        float f20n = f20 * f0;
                        float r = (float)func_003F96F8();
                        float res = f21n + (f20n - f21n) * r * 4.656613e-10f;
                        *(float *)(base + 0x14C) = res;
                    }
                    off += 0x190;
                }
            }
        }
    }

    if (arg0->unk40 < arg0->unk50) {
        float f1_4 = arg0->unk54;
        if (f1_4 < arg0->unk4C) {
            float f0 = f1_4 + arg0->unk48;
            arg0->unk54 = f0;
            arg0->unk50 = arg0->unk44;
            if (f0 > 0.0f) {
                int vec[3];
                int j = 0;
                Unk14 *p14 = arg0->unk0->unk14;
                vec[0] = 0; vec[1] = 0; vec[2] = 0;
                for (j = 0; j < p14->unk60; j++) {
                    if (p14->unkB0[j] != 0 && p14->unk84[j] != 0) {
                        if (vec[1] != vec[2]) {
                            if (vec[1] != 0) *(int *)vec[1] = j;
                            vec[1] += 4;
                        } else {
                            func_00152720((void **)vec, vec[1], vec[2], j);
                        }
                    }
                }
                {
                    int count = (vec[1] - vec[0]) >> 2;
                    if (count != 0) {
                        if (count != 1) {
                            float rf = (float)func_003F96F8() * 4.656613e-10f;
                            int idx = (int)((float)count * rf);
                            if (idx >= 0 && idx < count) {
                                p14->unk84[*(int *)(vec[0] + idx * 4)] = 0;
                            } else {
                                p14->unk84[*(int *)vec[0]] = 0;
                            }
                        } else {
                            p14->unk84[*(int *)vec[0]] = 0;
                        }
                    }
                }
                {
                    int sz = vec[2] - vec[0];
                    if (sz != 0) {
                        func_002B2028((int *)vec[0]);
                    }
                }
            }
        }
    }
}
