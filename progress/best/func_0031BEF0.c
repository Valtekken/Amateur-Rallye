typedef struct {
    u32 *unk0;
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} S_inner;

extern u32 D_0043C000;
extern u8 D_1D08[];
extern void *D_002AD5A8(s32);
extern void D_002AD530(void *);
extern void func_003F931C(void *, const void *, s32);

void func_0031BEF0(void *arg0) {
    S_inner *s;
    s32 c;
    u32 need;
    s32 var_3;
    s32 size;
    s32 newCap;
    void *newBuf;
    u32 *aligned;

    s = *(S_inner **)((char *)arg0 + 0x14);
    c = s->unkC;
    if ((s->unk8 - c) < 0x18) {
        need = c + 0x38;
        D_0043C000 = s->unk10;
        var_3 = 0;
        var_3 = 1;
        while ((1U << var_3) < need) {
            var_3++;
        }
        size = 1 << var_3;
        newCap = size - 0x20;
        newBuf = D_002AD5A8(size * 4);
        aligned = (u32 *)(((u32)newBuf + 0x7F) & 0xFFFFFF80);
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
        s32 idx;
        u64 v19;
        u64 v20;
        u64 v21;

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
        *(u64 *)(s->unk0 + idx) = 0;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(u64 *)(s->unk0 + idx) = 0;
        idx = s->unkC + 2;
        s->unkC = idx;
        s->unk0[idx] = 0x10000000;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = 0;
        idx++;
        s->unkC = idx;
        s->unk0[idx] = ((u32)D_1D08 >> 3) | 0x14000000;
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
        v19 = ((u64)0x8000 << 45) | 0x8001;
        v20 = 0xE;
        v21 = 0x61;
        *(u64 *)(s->unk0 + idx) = v19;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(u64 *)(s->unk0 + idx) = v20;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(u64 *)(s->unk0 + idx) = 0;
        idx = s->unkC + 2;
        s->unkC = idx;
        *(u64 *)(s->unk0 + idx) = v21;
        s->unkC = s->unkC + 2;
    }
}
