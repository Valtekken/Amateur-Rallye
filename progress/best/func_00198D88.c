extern void func_00152720(void *, int, int, int);
extern void func_002B2028(int *);
extern int func_003F96F8(void);
extern int D_0040E618[];

typedef struct Unk14 {
    unsigned char pad0[0x60];
    int unk60;
    unsigned char pad64[0x20];
    int unk84[11];
    int unkB0[11];
} Unk14;

typedef struct Unk0 {
    Unk14 *unk14;
    unsigned char pad4[0xC];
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
            int v = (int)(f2 / f1);
            float f1_2 = arg0->unk10 * (float)v;
            Unk14 *p = arg0->unk0->unk14;
            float vf;
            arg0->unk18 = arg0->unkC;
            arg0->unk1C = f3 + f1_2;
            vf = *(float *)((char *)p + 0x50) - f1_2;
            if (vf < 50.0f) vf = 50.0f;
            *(float *)((char *)p + 0x50) = vf;
        }
    }

    f2 = arg0->unk34;
    f1 = arg0->unk24;
    if (f1 < f2) {
        float f3 = arg0->unk38;
        if (f3 < arg0->unk30) {
            int v = (int)(f2 / f1);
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

    if (arg0->unk40 < arg0->unk50) {
        float f1_4 = arg0->unk54;
        if (f1_4 < arg0->unk4C) {
            float f0 = f1_4 + arg0->unk48;
            arg0->unk54 = f0;
            arg0->unk50 = arg0->unk44;
            if (f0 > 0.0f) {
                int sp0_arr[3];
                int sp20v = 0;
                int *beg = (int *)0;
                int *endp = (int *)0;
                int *cap = (int *)0;
                Unk14 *p14 = arg0->unk0->unk14;
                int j;
                (void)sp0_arr;
                beg = 0; endp = 0; cap = 0;
                for (j = 0; j < p14->unk60; j++) {
                    if (p14->unkB0[j] != 0 && p14->unk84[j] != 0) {
                        if (endp != cap) {
                            if (endp != 0) *endp = j;
                            endp++;
                        } else {
                            func_00152720(&beg, (int)endp, (int)cap, j);
                        }
                    }
                }
                {
                    int count = (int)(endp - beg);
                    if (count != 0) {
                        if (count != 1) {
                            int r = func_003F96F8();
                            if (r >= 0 && r < count) {
                                p14->unk84[beg[r]] = 0;
                            } else {
                                p14->unk84[beg[0]] = 0;
                            }
                        } else {
                            p14->unk84[beg[0]] = 0;
                        }
                    }
                }
                {
                    int sz = (int)(cap - beg);
                    if (sz != 0) {
                        if ((sz * 4) != 0) {
                            func_002B2028(beg);
                        } else {
                            beg[0] = D_0040E618[-1];
                            D_0040E618[-1] = (int)beg;
                        }
                    }
                }
            }
        }
    }
}
