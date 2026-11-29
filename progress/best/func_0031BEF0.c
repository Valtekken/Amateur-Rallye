typedef struct {
    unsigned int *unk0;
    void *unk4;
    int unk8;
    int unkC;
    int unk10;
} S_0031BEF0;

extern int D_0043C000;
extern unsigned char D_1D08[];
extern void *D_002AD5A8(int);
extern void D_002AD530(void *);
extern void func_003F931C(void *, void *, int);

void func_0031BEF0(void *arg0) {
    S_0031BEF0 *s;
    int c;
    unsigned int need;
    int var_3;
    int size;
    int newCap;
    void *newBuf;
    unsigned int *aligned;

    s = *(S_0031BEF0 **)((char *)arg0 + 0x14);
    c = s->unkC;
    if ((s->unk8 - c) < 0x18) {
        need = c + 0x38;
        D_0043C000 = s->unk10;
        var_3 = 0;
        if (need > 1U) {
            var_3 = 1;
            while ((unsigned int)(1 << var_3) < need) {
                var_3++;
            }
        }
        size = 1 << var_3;
        newCap = size - 0x20;
        newBuf = D_002AD5A8(size * 4);
        aligned = (unsigned int *)(((unsigned int)newBuf + 0x7F) & 0xFFFFFF80);
        if (s->unkC > 0) {
            func_003F931C(aligned, s->unk0, s->unkC * 4);
        }
        if (s->unk4 != 0) {
            D_002AD530(s->unk4);
        }
        s->unk4 = newBuf;
        s->unk0 = aligned;
        s->unk8 = newCap;
        D_0043C000 = 0;
    }

    {
        int idx;
        unsigned long long v19;
        unsigned long long v20;
        unsigned long long v21;

        idx = s->unkC;
        s->unk0[idx] = 0x10000001;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0x01000404;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0x6C018000;
        idx++;
        s->unkC = idx;
        *(unsigned long long *)(s->unk0 + idx) = 0;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(unsigned long long *)(s->unk0 + idx) = 0;
        idx = s->unkC + 2;
        s->unkC = idx;
        s->unk0[idx] = 0x10000000;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = ((unsigned int)D_1D08 >> 3) | 0x14000000;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0x11000000;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0x10000002;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0x50000002;
        idx++;
        s->unkC = idx;
        v19 = ((unsigned long long)0x8000 << 45) | 0x8001;
        v20 = 0xE;
        v21 = 0x61;
        *(unsigned long long *)(s->unk0 + idx) = v19;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(unsigned long long *)(s->unk0 + idx) = v20;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(unsigned long long *)(s->unk0 + idx) = 0;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(unsigned long long *)(s->unk0 + idx) = v21;
        s->unkC = s->unkC + 2;
    }
}
