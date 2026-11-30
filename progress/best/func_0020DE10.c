typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Vec3f0020DE10;

typedef struct {
    /* 0x00 */ f32 f00;
    /* 0x04 */ f32 f04;
    /* 0x08 */ f32 f08;
    /* 0x0C */ f32 f0C;
    /* 0x10 */ f32 f10;
    /* 0x14 */ f32 f14;
    /* 0x18 */ f32 f18;
    /* 0x1C */ f32 f1C;
    /* 0x20 */ f32 f20;
    /* 0x24 */ Vec3f0020DE10 v24;
    /* 0x30 */ u8 pad30[4];
    /* 0x34 */ s32 w34;
} Input0020DE10;

typedef struct {
    /* 0x00 */ u32 w0;
    /* 0x04 */ s32 *cur;
    /* 0x08 */ s32 *end;
} CellList0020DE10;

typedef struct {
    /* 0x00 */ f32 f00;
    /* 0x04 */ f32 f04;
    /* 0x08 */ f32 f08;
    /* 0x0C */ f32 f0C;
    /* 0x10 */ f32 f10;
    /* 0x14 */ f32 f14;
    /* 0x18 */ f32 f18;
    /* 0x1C */ f32 f1C;
    /* 0x20 */ f32 f20;
    /* 0x24 */ Vec3f0020DE10 v24;
    /* 0x30 */ u8 pad30[4];
    /* 0x34 */ s32 w34;
} OutEntry0020DE10;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ OutEntry0020DE10 *cur;
    /* 0x08 */ OutEntry0020DE10 *end;
} OutList0020DE10;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ CellList0020DE10 **grid;
    /* 0x10 */ u8 pad10[0x30];
    /* 0x40 */ f32 cell_size40;
    /* 0x44 */ s32 stride_x44;
    /* 0x48 */ s32 limit_y48;
    /* 0x4C */ f32 origin_x4C;
    /* 0x50 */ u8 pad50[4];
    /* 0x54 */ f32 origin_y54;
    /* 0x58 */ u8 pad58[0x34];
    /* 0x8C */ s32 base_val8C;
    /* 0x90 */ OutList0020DE10 out_list;
} GridCtx0020DE10;

extern CellList0020DE10 *D_002AD408(s32 size);
extern void func_00152720(CellList0020DE10 *list);
extern s32 func_0020DB28(void);
extern void func_0020D530(void);
extern void func_0021AE30(OutList0020DE10 *list);

static u32 float_to_bits_0020DE10(f32 x) {
    union {
        f32 f;
        u32 u;
    } cvt;
    cvt.f = x;
    return cvt.u;
}

static s32 quantize_coord_0020DE10(f32 val, f32 origin, f32 cell_size) {
    f32 q = (val - origin) / cell_size;
    u32 bits = float_to_bits_0020DE10(q);
    s32 sign_bit = (s32)bits >> 31;
    s32 exp = (((s32)(bits & 0x7FFFFFFFU)) >> 23) - 0x7F;
    s32 frac = (s32)(bits & 0x007FFFFFU);
    s32 mant = (frac | 0x00800000) << 8;
    s32 exp_mask = ~(exp >> 31);
    s32 shift_r = 0x1F - exp;
    s32 exp_clamped;
    s32 shift_l;
    s32 result;

    mant = (s32)((u32)mant >> (shift_r & 0x1F));
    exp_clamped = exp & exp_mask;
    shift_l = 0x1F - exp_clamped;
    mant &= exp_mask;

    result = mant;
    if (((u32)frac << 8) & ((1U << (shift_l & 0x1F)) - 1U)) {
        result = (result ^ sign_bit) - sign_bit;
    }
    return result;
}

static s32 clamp_index_0020DE10(s32 idx, s32 max_bound) {
    s32 upper = max_bound - 1;
    if (idx < 0) {
        idx = 0;
    }
    if (upper < idx) {
        idx = upper;
    }
    return idx;
}

static void push_cell_val_0020DE10(CellList0020DE10 *list, s32 val) {
    s32 *cur = list->cur;
    if (cur != list->end) {
        if (cur != NULL) {
            *cur = val;
        }
        list->cur = cur + 1;
    } else {
        func_00152720(list);
    }
}

void func_0020DE10(GridCtx0020DE10 *arg0, const Input0020DE10 *arg1) {
    f32 p0 = arg1->f00;
    f32 p3 = arg1->f0C;
    f32 p6 = arg1->f18;
    f32 min_a, mid_a, max_a;
    f32 b1 = arg1->f14;
    f32 b0 = arg1->f20;
    f32 b2 = arg1->f08;
    f32 min_b, max_b;
    f32 span_min, span_max;
    s32 x0, x1, y0, y1;
    s32 ix, iy;

    if (p3 < p6) {
        if (p0 < p3) {
            min_a = p0;
            mid_a = p3;
            max_a = p6;
        } else {
            min_a = p3;
            if (p6 < p0) {
                mid_a = p6;
                max_a = p0;
            } else {
                mid_a = p0;
                max_a = p6;
            }
        }
    } else {
        if (p6 < p3) {
            min_a = p6;
            mid_a = p3;
            max_a = p0;
        } else {
            min_a = p3;
            if (p0 < p6) {
                mid_a = p0;
                max_a = p6;
            } else {
                mid_a = p6;
                max_a = p0;
            }
        }
    }

    if (b1 < b0) {
        max_b = b0;
        if (b2 < b1) {
            min_b = b2;
        } else {
            min_b = b1;
        }
    } else {
        max_b = b1;
        if (b2 < b0) {
            min_b = b2;
        } else {
            min_b = b0;
        }
    }

    if (min_a < mid_a) {
        if (mid_a < max_a) {
            span_min = max_a;
        } else {
            span_min = mid_a;
        }
    } else {
        if (min_a < max_a) {
            span_min = max_a;
        } else {
            span_min = min_a;
        }
    }

    if (min_b < max_b) {
        span_max = max_b;
    } else {
        span_max = min_b;
    }

    {
        f32 cell_sz = arg0->cell_size40;
        f32 orig_x = arg0->origin_x4C;
        f32 orig_y = arg0->origin_y54;

        s32 q_x0 = quantize_coord_0020DE10(span_min, orig_x, cell_sz);
        s32 q_y0 = quantize_coord_0020DE10(min_a, orig_y, cell_sz);
        s32 q_x1 = quantize_coord_0020DE10(mid_a, orig_x, cell_sz);
        s32 q_y1 = quantize_coord_0020DE10(min_b, orig_y, cell_sz);

        s32 bx = arg0->stride_x44;
        s32 by = arg0->limit_y48;

        x0 = clamp_index_0020DE10(q_x0, bx);
        y0 = clamp_index_0020DE10(q_y0, by);
        x1 = clamp_index_0020DE10(q_x1, bx);
        y1 = clamp_index_0020DE10(q_y1, by);
        (void)span_max;
    }

    for (iy = y0; iy <= y1; iy++) {
        for (ix = x0; ix <= x1; ix++) {
            s32 hit = func_0020DB28();
            if (hit >= 3) {
                CellList0020DE10 **slot = &arg0->grid[iy * arg0->stride_x44 + ix];
                CellList0020DE10 *cell = *slot;
                s32 q_val;

                if (cell == NULL) {
                    cell = D_002AD408(0xC);
                    cell->w0 = 0;
                    cell->cur = NULL;
                    cell->end = NULL;
                    *slot = cell;
                }

                q_val = (s32)(((s64)(hit - arg0->base_val8C) * (s32)0xB6DB6DB7) >> 3);
                push_cell_val_0020DE10(cell, q_val);
            }
        }
    }

    func_0020D530();

    {
        OutList0020DE10 *out = &arg0->out_list;
        if (out->cur != out->end) {
            if (out->cur != NULL) {
                OutEntry0020DE10 *dst = out->cur;
                dst->f00 = arg1->f18;
                dst->f04 = arg1->v24.y;
                dst->f08 = arg1->v24.z;
                dst->f0C = arg1->f0C;
                dst->f10 = arg1->f10;
                dst->f14 = arg1->f14;
                dst->f18 = arg1->f18;
                dst->f1C = arg1->f1C;
                dst->f20 = arg1->f20;
                dst->v24.x = arg1->v24.x;
                dst->v24.y = arg1->v24.y;
                dst->v24.z = arg1->v24.z;
                dst->w34 = arg1->w34;
            }
            out->cur = out->cur + 1;
        } else {
            func_0021AE30(out);
        }
    }
}
