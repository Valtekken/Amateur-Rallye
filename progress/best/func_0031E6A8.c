typedef struct {
    s32 *unk0;      /* +0x0 buf */
    s32 *unk4;      /* +0x4 old */
    s32 unk8;       /* +0x8 cap */
    s32 unkC;       /* +0xC idx */
    s32 unk10;      /* +0x10 */
    void *unk14;    /* +0x14 */
} Pkt;

extern s32 D_0043C000;
extern s32 D_0042DF70[];
extern s32 D_1BB8[];
extern void *D_002AD5A8(s32, u32);
extern void D_002AD530(s32 *);
extern void func_003F931C(void *, const void *, s32);

void func_0031E6A8(void *arg0)
{
    Pkt *p = (Pkt *)*(void **)((u8 *)arg0 + 0x14);

    if (p->unk8 - p->unkC < 0x34) {
        u32 need = (u32)p->unkC + 0x54;
        s32 var_3 = 0;
        s32 temp_4;
        s32 temp_2;
        s32 temp_17;

        D_0043C000 = p->unk10;
        if (need > 1u) {
            do { var_3 += 1; } while ((u32)(1 << var_3) < need);
        }
        temp_4 = 1 << var_3;
        temp_2 = (s32)(u32)D_002AD5A8(temp_4 * 4, need);
        temp_17 = (temp_2 + 0x7F) & ~0x7F;
        if (p->unkC > 0) {
            func_003F931C((void *)(u32)temp_17, p->unk0, p->unkC * 4);
        }
        if (p->unk4 != 0) { D_002AD530(p->unk4); }
        p->unk4 = (s32 *)(u32)temp_2;
        p->unk0 = (s32 *)(u32)temp_17;
        p->unk8 = temp_4 - 0x20;
        D_0043C000 = 0;
    }

    {
        s32 *buf = p->unk0;
        s32 idx = p->unkC;
        buf[idx] = 0x1000000B; p->unkC = idx + 1;
        buf[idx + 1] = 0; p->unkC = idx + 2;
        buf[idx + 2] = 0x01000404; p->unkC = idx + 3;
        buf[idx + 3] = 0x6C0B8000; p->unkC = idx + 4;
        func_003F931C((u8 *)p->unk0 + (idx + 4) * 4, D_0042DF70, 0xB0);
    }

    {
        s32 *buf;
        s32 idx2 = p->unkC;
        buf = p->unk0;
        buf[idx2 + 0x2C] = 0x10000000; p->unkC = idx2 + 0x2C;
        buf = p->unk0;
        buf[idx2 + 0x2D] = 0; p->unkC = idx2 + 0x2D;
        buf = p->unk0;
        buf[idx2 + 0x2E] = 0; p->unkC = idx2 + 0x2E;
        buf = p->unk0;
        buf[idx2 + 0x2F] = (s32)(((u32)(s32)D_1BB8 >> 3) | 0x14000000u); p->unkC = idx2 + 0x2F;
        p->unkC = idx2 + 0x30;
    }
}
