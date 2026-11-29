extern void func_001E6E08(int *arg0);
extern int func_002D2E00(int val, int min, int max);
extern void func_002DAEE8(void *arg0, void *arg1, int *arg2);

typedef struct {
    unsigned short *unk0;
    unsigned short *unk4;
} Cell;

typedef struct {
    int *unk18;
    int *unk1C;
} Unk3C;

typedef struct {
    unsigned char pad0[0xC];
    int unkC;
    int unk10;
    float unk14;
    unsigned char pad18[0x8];
    float unk20;
    unsigned char pad24[0x4];
    float unk28;
    unsigned char pad2C[0xC];
    Cell **unk38;
    Unk3C *unk3C;
    unsigned char pad40[0x40];
    int *unk80;
} Arg0;

typedef struct {
    unsigned char pad0[0x4];
    void *unk4;
    void *unk8;
} Arg1;

static __inline__ int ftoi(float f0) {
    unsigned int bits = *(unsigned int *)&f0;
    int sign = (int)bits >> 31;
    int exp = ((int)((bits & 0x7FFFFFFF) >> 23)) - 0x7F;
    unsigned int mant = (bits & 0x7FFFFF);
    unsigned int m = mant | 0x800000;
    int mask = ~(exp >> 31);
    int shift = 0x1F - exp;
    unsigned int val = ((m << 8) >> shift) & mask;
    int t = 0x1F - (exp & mask);
    if ((mant << 8) & ((1 << t) - 1)) {
        return (val ^ sign) - sign;
    }
    return (val ^ sign) - sign;
}

void func_002D4CD8(Arg0 *arg0, Arg1 *arg1, float fparg0, float fparg1) {
    int sp20[12];
    Cell *cell;
    unsigned short *tri;
    int *sp58;
    int *sp5C;

    if (arg0->unk38 == 0) {
        return;
    }

    {
        float f0 = (fparg0 - arg0->unk20) / arg0->unk14;
        float f1 = (fparg1 - arg0->unk28) / arg0->unk14;
        int ix = ftoi(f0);
        int iy = ftoi(f1);
        int cx;
        int cy;
        Cell **p;

        cx = func_002D2E00(ix, 0, arg0->unkC - 1);
        cy = func_002D2E00(iy, 0, arg0->unk10 - 1);
        p = arg0->unk38 + (cy * arg0->unkC + cx);
        if (p == 0) {
            return;
        }
        cell = *p;
        if (cell == 0) {
            return;
        }

        sp5C = arg0->unk3C->unk18;
        sp58 = arg0->unk3C->unk1C;
        tri = cell->unk0;
        if (tri == (unsigned short *)cell->unk4) {
            return;
        }

        while (tri != (unsigned short *)cell->unk4) {
            unsigned short idx = *tri;
            int idx3 = idx * 3;
            int *vbase = sp58;
            int *pbase = sp5C;
            int *e2p = vbase + idx3 + 2;
            float *v0 = (float *)(pbase + (vbase[idx3] * 12));
            float *v1p = (float *)(pbase + (vbase[idx3 + 1] * 12));
            float *v2p = (float *)(pbase + (*e2p * 12));
            float *s0 = v0 + 8;
            float *s1 = v1p + 8;
            float *s2 = v2p + 8;
            float s0z = s0[2];
            float s0x = s0[0];
            float s1x = s1[0];
            float s1z = s1[2];
            float d0x = s1x - s0x;
            float d0z = s1z - s0z;
            float p0x = fparg0 - s0x;
            float p0z = fparg1 - s0z;

            if ((d0z * p0x) <= (d0x * p0z)) {
                float s2x = s2[0];
                float s2z = s2[2];
                float d1x = s2x - s1x;
                float d1z = s2z - s1z;
                float p1x = fparg0 - s1x;
                float p1z = fparg1 - s1z;
                if ((d1z * p1x) <= (d1x * p1z)) {
                    float d2x = s0x - s2x;
                    float d2z = s0z - s2z;
                    float p2x = fparg0 - s2x;
                    float p2z = fparg1 - s2z;
                    if ((d2z * p2x) <= (d2x * p2z)) {
                        int mat = arg0->unk80[tri[1]];
                        void *dst = arg1->unk4;

                        func_001E6E08(sp20);
                        sp20[0] = mat;
                        ((float *)sp20)[10] = s2[0];
                        ((float *)sp20)[11] = s2[1];
                        ((float *)sp20)[12] = s2[2];
                        ((float *)sp20)[13] = s1[0];
                        ((float *)sp20)[14] = s1[1];
                        ((float *)sp20)[15] = s1[2];
                        ((float *)sp20)[16] = s0[0];
                        ((float *)sp20)[17] = s0[1];
                        ((float *)sp20)[18] = s0[2];

                        if (dst != arg1->unk8) {
                            if (dst != 0) {
                                int *d = (int *)dst;
                                d[0] = mat;
                                d[1] = sp20[1];
                                ((float *)d)[2] = s2[0];
                                ((float *)d)[3] = s2[1];
                                ((float *)d)[4] = s2[2];
                                ((float *)d)[5] = s1[0];
                                ((float *)d)[6] = s1[1];
                                ((float *)d)[7] = s1[2];
                                ((float *)d)[8] = s0[0];
                                ((float *)d)[9] = s0[1];
                                ((float *)d)[10] = s0[2];
                            }
                            arg1->unk4 = (void *)((unsigned char *)arg1->unk4 + 0x2C);
                        } else {
                            func_002DAEE8(arg1, dst, sp20);
                        }
                    }
                }
            }
            tri += 2;
        }
    }
}
