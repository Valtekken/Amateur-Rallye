extern void D_002AD390(void *);
extern s32 func_001CE2F8(void *);
extern void func_001D2458(void *, s32);
extern s32 func_001D24B8(void *, s32, s32, char *);
extern s32 func_001D4010(s32);
extern void *func_002D4618(s32, f32, f32);
extern char D_00485180[];

typedef struct {
    u8 pad[0x18];
    s32 *unk18;
    u8 pad1c[0x2C - 0x1C];
    s32 unk2C;
} A1;

typedef struct {
    u8 pad[0x74];
    s32 unk74;
    s32 unk78;
} A2;

typedef struct {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[4];
    f32 unk8;
} Entry20;

typedef struct {
    void *unk0;
    void *unk4;
} Res;

void func_00320938(void *arg0, A1 *arg1, A2 *arg2) {
    s32 sp10_unused; /* placeholder */
    (void)arg0;
    if (arg2 == NULL) return;
    if (arg1->unk2C == 0) return;
    {
        s32 *sp14 = (s32 *)(arg1->unk2C + 0x80);
        s32 count = (arg2->unk78 - arg2->unk74) >> 3;
        if (count == 0) return;
        if (count > 0) {
            s32 i = 0;
            do {
                u64 val = *(u64 *)(arg2->unk74 + i * 8);
                u64 masked = (val & 0xFFFFFFFFFFFF000FULL) | 0x8000000000000000ULL;
                s64 start = (s64)((s64)((masked >> 16) & 0x7FFFF) << 32) >> 32;
                s32 end = (s32)start + (s32)(masked & 0xFFFF);
                s32 next_i = i + 1;
                if (start < end) {
                    s64 j = start;
                    do {
                        u8 *elem = (u8 *)(arg1->unk18[0] + (s32)j * 0x30);
                        u8 *alpha = elem + 0x2C;
                        Res *res;
                        s32 next_j = (s32)j + 1;
                        alpha[0] = 0xFE;
                        alpha[1] = 0xFE;
                        alpha[2] = 0xFE;
                        alpha[3] = 0xFE;
                        res = (Res *)func_002D4618(arg1->unk2C, *(f32 *)(elem + 0x20), *(f32 *)(elem + 0x28));
                        if ((u32)(((u8 *)res->unk4 - (u8 *)res->unk0) >> 5) >= 2U) {
                            Entry20 *cur = (Entry20 *)res->unk0;
                            Entry20 *found = cur;
                            if ((void *)cur != res->unk4) {
                                do {
                                    char spbuf[16];
                                    s32 r;
                                    func_001D2458(spbuf, func_001D4010(sp14[0] + cur->unk2 * 4));
                                    r = func_001D24B8(spbuf, 0, func_001CE2F8(spbuf), D_00485180);
                                    D_002AD390(*(void **)spbuf);
                                    if (~r == 0) found = cur;
                                    cur = (Entry20 *)((u8 *)cur + 0x20);
                                } while ((void *)cur != res->unk4);
                            }
                            {
                                f32 f20 = 1.0f;
                                f32 f21 = 255.0f;
                                f32 f1 = *(f32 *)(elem + 0x24) - found->unk8;
                                if (f1 < 0.0f) f1 = -f1;
                                {
                                    f32 f0 = f1 + f1;
                                    f32 f0b;
                                    s32 v;
                                    f0b = f0 + f20;
                                    f0b = f20 / f0b;
                                    f0b = f20 - f0b;
                                    f0b = f0b * f21;
                                    v = (s32)f0b;
                                    if (v < 2) v = 2; else if (v > 254) v = 254;
                                    alpha[0] = (u8)v;

                                    f1 = f0;
                                    f0b = f0 + f20;
                                    f0b = f20 / f0b;
                                    f0b = f20 - f0b;
                                    f0b = f0b * f21;
                                    v = (s32)f0b;
                                    if (v < 2) v = 2; else if (v > 254) v = 254;
                                    alpha[1] = (u8)v;

                                    f0b = f1 + f20;
                                    f0b = f20 / f0b;
                                    f0b = f20 - f0b;
                                    f0b = f0b * f21;
                                    v = (s32)f0b;
                                    if (v < 2) v = 2; else if (v > 254) v = 254;
                                    alpha[2] = (u8)v;

                                    f0b = f1 + f20;
                                    f0b = f20 / f0b;
                                    f0b = f20 - f0b;
                                    f0b = f0b * f21;
                                    v = (s32)f0b;
                                    if (v < 2) v = 2; else if (v > 254) v = 254;
                                    alpha[3] = (u8)v;
                                }
                            }
                        }
                        j = (s64)next_j;
                    } while (j < end);
                }
                i = next_i;
            } while (i < count);
        }
    }
}
