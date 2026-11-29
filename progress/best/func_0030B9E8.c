typedef struct {
    s32 *unk0;
    u8 _pad0[0x0C - 0x04];
    s32 *unk0C;
    u8 _pad1[0x18 - 0x10];
    s32 *unk18;
    s32 *unk1C;
    s32 *unk20;
    void *unk24;
    u8 _pad2[0x30 - 0x28];
    s32 unk30;
} Pool_t;

typedef struct {
    s32 *unk0;
    s32 *unk4;
    s32 *unk8;
} Arg0_t;

typedef struct {
    u8 _pad0[0x08];
    s32 unk8;
    s32 unkC;
    void *field10;
} E658_t;

extern Pool_t D_004262D0;
extern s32 D_0040E618[];
extern E658_t D_0040E658;

extern s32 func_00151930(void *);
extern void func_00152720(void *, s32, s32);
extern void func_002B2028(void *, s32, s32);
extern void D_002AD390(void *);

void func_0030B9E8(Arg0_t *arg0, s32 arg1) {
    s32 *cur = arg0->unk0;
    s32 *end = arg0->unk4;
    s32 sp14 = arg1;
    s32 h;
    s32 idx;
    s32 *block;
    s32 rc;
    s32 h2;
    s32 count;
    s32 last_idx;
    s32 *last_block;
    s32 *block_at_count;
    s32 *hdr;
    s32 t2;
    s32 t17v;
    s32 *hdr17;
    s32 *block_at_new_count;
    s32 sp10;
    s32 *t16b;
    s32 *hdrb;
    s32 t2b;
    s32 t3_3;
    s32 *hdrb2;
    s32 *hdrb3;
    s32 t2c;
    s32 t20;
    s32 diff;

    if (cur < end) {
        do {
            h = *cur;
            if (h >= 0) {
                idx = D_004262D0.unk0[h];
                block = (s32 *)((u8 *)D_004262D0.unk24 + (u32)idx * 8);
                rc = block[1] - 1;
                block[1] = rc;
                if (rc == 0) {
                    h2 = *cur;
                    count = D_004262D0.unk30;
                    last_idx = D_004262D0.unk0[h2];

                    if (last_idx != count - 1) {
                        D_004262D0.unk30 = count - 1;
                        t20 = D_004262D0.unk0C[count - 1];
                        last_block = (s32 *)((u8 *)D_004262D0.unk24 + (u32)last_idx * 8);
                        block_at_count = (s32 *)((u8 *)D_004262D0.unk24 + (u32)count * 8);

                        if (last_block != block_at_count) {
                            hdr = (s32 *)((u8 *)last_block[0] - 0x10);
                            t2 = hdr[2] - 1;
                            hdr[2] = t2;
                            if (t2 == 0) {
                                if (hdr[1] + 0x10 == 0) {
                                    hdr[0] = (s32)D_0040E618[-1];
                                    D_0040E618[-1] = hdr;
                                } else {
                                    func_002B2028(hdr, (count - 1) * 4, last_idx * 8);
                                }
                            }
                            t17v = (s32)block_at_count[0];
                            hdr17 = (s32 *)((u8 *)t17v - 0x10);
                            if (hdr17[3] == 0) {
                                hdr17[2] = hdr17[2] + 1;
                            } else {
                                t17v = func_00151930(hdr17);
                            }
                            last_block[0] = (void *)t17v;
                        }
                        last_block[1] = block_at_count[1];
                        D_004262D0.unk0[t20] = last_idx;
                        D_004262D0.unk0C[last_idx] = t20;
                    }

                    block_at_new_count = (s32 *)((u8 *)D_004262D0.unk24 + (u32)D_004262D0.unk30 * 8);
                    if (D_0040E658.unkC != 0) {
                        sp10 = func_00151930(&D_0040E658);
                    } else {
                        sp10 = (s32)&D_0040E658.field10;
                        D_0040E658.unk8++;
                    }

                    if ((void *)sp10 != (void *)block_at_new_count) {
                        t16b = (s32 *)*(void **)sp10;
                        hdrb = (s32 *)((u8 *)t16b - 0x10);
                        t2b = hdrb[2] - 1;
                        hdrb[2] = t2b;
                        if (t2b == 0) {
                            if (hdrb[1] + 0x10 == 0) {
                                hdrb[0] = (s32)D_0040E618[-1];
                                D_0040E618[-1] = hdrb;
                            } else {
                                func_002B2028(hdrb, 0, 0);
                            }
                        }
                        t3_3 = *(s32 *)sp10;
                        hdrb2 = (s32 *)((u8 *)t3_3 - 0x10);
                        if (hdrb2[3] == 0) {
                            hdrb2[2] = hdrb2[2] + 1;
                        } else {
                            t3_3 = func_00151930(hdrb2);
                        }
                        *(s32 *)sp10 = (void *)t3_3;
                    }
                    block_at_new_count[1] = 0;

                    {
                        hdrb3 = (s32 *)((u8 *)(void *)sp10 - 0x10);
                        t2c = hdrb3[2] - 1;
                        hdrb3[2] = t2c;
                        if (t2c == 0) {
                            if (hdrb3[1] + 0x10 == 0) {
                                hdrb3[0] = (s32)D_0040E618[-1];
                                D_0040E618[-1] = hdrb3;
                            } else {
                                func_002B2028(hdrb3, 0, 0);
                            }
                        }
                    }

                    *cur = -1;
                }
                cur++;
            } else {
                cur++;
            }
        } while (cur < end);
    }
    diff = (s32)((u32)((u8 *)arg0->unk8 - (u8 *)arg0->unk0) >> 2);
    if (diff != 0) {
        if ((diff * 4) != 0) {
            func_002B2028(arg0->unk0, 0, 0);
        } else {
            arg0->unk0 = D_0040E618[-1];
            D_0040E618[-1] = arg0->unk0;
        }
    }
    if (sp14 & 1) {
        D_002AD390(arg0);
    }
}
