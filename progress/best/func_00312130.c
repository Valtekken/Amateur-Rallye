typedef struct {
    /* 0x00 */ u32 w0;
    /* 0x04 */ u32 w4;
    /* 0x08 */ u32 w8;
    /* 0x0C */ u32 wC;
    /* 0x10 */ u32 w10;
    /* 0x14 */ u32 w14;
    /* 0x18 */ u64 d18;
    /* 0x20 */ u64 d20;
    /* 0x28 */ s32 tag28;
    /* 0x2C */ u32 pad2C;
} TexEntry00312130;

typedef struct {
    /* 0x00 */ TexEntry00312130 *begin;
    /* 0x04 */ TexEntry00312130 *cur;
} TexTable00312130;

typedef struct {
    /* 0x00 */ u8 pad0[0x140];
    /* 0x140 */ s32 tag140;
    /* 0x144 */ void *unk144;
} Ctx00312130;

typedef struct {
    /* 0x00 */ u8 pad0[0x170];
    /* 0x170 */ u64 reg170;
    /* 0x178 */ u64 pad178;
    /* 0x180 */ u64 reg180;
    /* 0x188 */ u64 pad188;
    /* 0x190 */ u64 reg190;
    /* 0x198 */ u64 pad198;
    /* 0x1A0 */ u64 reg1A0;
} GfxRegs00312130;

extern TexTable00312130 D_0042E430;
extern TexEntry00312130 D_0042EA88;
extern GfxRegs00312130 D_0042DE60;
extern s32 D_0042DCA0;
extern s32 D_0042DE14;

extern void func_002DE820(TexTable00312130 *tbl, TexEntry00312130 *cur, s32 add_count, TexEntry00312130 *init_val);
extern void func_002FA058(void *unk144, s32 *idx_ptr);
extern void func_00327340(s32 idx);

static s32 div_48_s32(s32 diff) {
    return (s32)(((s64)diff * (s32)0xAAAAAAAB) >> 4);
}

static void init_default_entry_00312130(TexEntry00312130 *entry) {
    u64 d18 = entry->d18;
    u64 d20 = entry->d20;

    d18 &= ~0x3FFFULL;
    d20 &= ~0x3FFFULL;
    d18 &= ~0x000FC000ULL;
    d20 &= ~0x000FC000ULL;
    d18 &= ~0x03F00000ULL;
    d20 &= ~0x03F00000ULL;
    d18 &= ~0x3C000000ULL;
    d20 &= ~0x3C000000ULL;
    d18 &= ~0x3C0000000ULL;
    d20 &= ~0x3C0000000ULL;

    entry->w0 = 0;
    entry->w4 = 0;
    entry->w8 = 0;
    entry->wC = 0;
    entry->w10 = 0;
    entry->w14 = 0;
    entry->d18 = d18;
    entry->d20 = d20;
    entry->tag28 = 0x7FFFFFFF;
}

static void ensure_table_size_00312130(s32 idx) {
    TexEntry00312130 *begin = D_0042E430.begin;
    TexEntry00312130 *cur = D_0042E430.cur;
    s32 count = div_48_s32((s32)((u8 *)cur - (u8 *)begin));

    if (idx >= count) {
        TexEntry00312130 def_entry;
        u32 target = (u32)(idx + 0x10) & ~0xFu;

        init_default_entry_00312130(&def_entry);
        if (target < (u32)count) {
            TexEntry00312130 *new_cur = (TexEntry00312130 *)((u8 *)begin + (s32)target * 0x30);
            TexEntry00312130 *scan = new_cur;
            if (scan < cur) {
                do {
                    scan++;
                } while (scan < cur);
            }
            D_0042E430.cur = cur - ((u8 *)cur - (u8 *)new_cur) / 0x30;
        } else {
            func_002DE820(&D_0042E430, cur, (s32)target - count, &def_entry);
        }
    }
}

void func_00312130(Ctx00312130 *arg0, s32 *arg1) {
    s32 idx = *arg1;
    TexEntry00312130 *entry;

    ensure_table_size_00312130(idx);

    entry = &D_0042E430.begin[idx];
    if (entry->tag28 != arg0->tag140) {
        s32 cur_tag;
        func_002FA058(arg0->unk144, arg1);
        idx = *arg1;
        cur_tag = arg0->tag140;
        ensure_table_size_00312130(idx);

        entry = &D_0042E430.begin[idx];
        *entry = D_0042EA88;
        entry->tag28 = cur_tag;
        D_0042DCA0 += 1;
    }

    idx = *arg1;
    func_00327340(idx);

    entry = &D_0042E430.begin[idx];
    {
        u64 r170 = D_0042DE60.reg170;
        u64 r180 = D_0042DE60.reg180;

        r170 = (r170 & ~0x3FFFULL) | (entry->w4 & 0x3FFFU);
        D_0042DE60.reg170 = r170;

        r170 = (r170 & ~0x000FC000ULL) | ((u64)(entry->w8 & 0x3FU) << 14);
        D_0042DE60.reg170 = r170;

        r170 = (r170 & ~0x03F00000ULL) | ((u64)(entry->w0 & 0x3FU) << 20);
        D_0042DE60.reg170 = r170;

        r170 = (r170 & ~0x3C000000ULL) | ((u64)(entry->wC & 0xFU) << 26);
        D_0042DE60.reg170 = r170;

        r170 = (r170 & ~0x3C0000000ULL) | ((u64)(entry->w10 & 0xFU) << 30);
        D_0042DE60.reg170 = r170;

        r180 = ((r180 & ~0x1CULL) | ((u64)(entry->w14 & 0x7U) << 2)) & ~0x200ULL;
        D_0042DE60.reg180 = r180;

        D_0042DE60.reg190 = entry->d18;
        D_0042DE60.reg1A0 = entry->d20;
        D_0042DE14 += 1;
    }
}
