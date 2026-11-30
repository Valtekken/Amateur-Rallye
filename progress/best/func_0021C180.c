typedef struct {
    /* 0x00 */ s32 w00;
    /* 0x04 */ f32 f04;
    /* 0x08 */ f32 f08;
    /* 0x0C */ f32 f0C;
    /* 0x10 */ f32 f10;
    /* 0x14 */ f32 f14;
    /* 0x18 */ f32 f18;
    /* 0x1C */ f32 f1C;
    /* 0x20 */ f32 f20;
} Elem0021C180;

extern Elem0021C180 *func_0021C010(Elem0021C180 *begin, Elem0021C180 *end, Elem0021C180 *pivot);
extern void func_0021BE18(Elem0021C180 *begin, Elem0021C180 *end, Elem0021C180 *arg2, s32 arg3);

static s32 div_36_s32(s32 diff) {
    s32 prod = (s32)((s64)diff * (s32)0x38E38E39);
    return prod >> 2;
}

void func_0021C180(Elem0021C180 *arg0, Elem0021C180 *arg1, s32 arg2, s32 arg3) {
    s32 count = div_36_s32((s32)((u8 *)arg1 - (u8 *)arg0));
    s32 rem_depth = arg3;

    if (count < 0x11) {
        return;
    }

    for (;;) {
        Elem0021C180 *first;
        Elem0021C180 *mid;
        Elem0021C180 *last;
        Elem0021C180 *pivot_src;
        Elem0021C180 pivot_copy;
        s32 mid_idx;
        f32 v_first, v_mid, v_last;

        if (rem_depth == 0) {
            func_0021BE18(arg0, arg1, arg1, 0);
            return;
        }

        rem_depth -= 1;
        first = arg0;
        last = arg1 - 1;
        mid_idx = (div_36_s32((s32)((u8 *)arg1 - (u8 *)arg0)) - 2);
        mid_idx = (mid_idx + ((u32)mid_idx >> 31)) >> 1;
        mid = arg0 + mid_idx;

        v_first = first->f20;
        v_mid = mid->f20;
        v_last = last->f20;

        if (v_first < v_mid) {
            if (v_mid < v_last) {
                pivot_src = mid;
            } else if (v_first < v_last) {
                pivot_src = last;
            } else {
                pivot_src = first;
            }
        } else {
            if (v_first < v_last) {
                pivot_src = first;
            } else if (v_mid < v_last) {
                pivot_src = last;
            } else {
                pivot_src = mid;
            }
        }

        pivot_copy.w00 = pivot_src->w00;
        pivot_copy.f04 = pivot_src->f04;
        pivot_copy.f08 = pivot_src->f08;
        pivot_copy.f0C = pivot_src->f0C;
        pivot_copy.f10 = pivot_src->f10;
        pivot_copy.f14 = pivot_src->f14;
        pivot_copy.f18 = pivot_src->f18;
        pivot_copy.f1C = pivot_src->f1C;
        pivot_copy.f20 = pivot_src->f20;

        arg1 = func_0021C010(arg0, arg1, &pivot_copy);
        func_0021C180(arg1, arg1, 0, rem_depth);

        count = div_36_s32((s32)((u8 *)arg1 - (u8 *)arg0));
        if (count < 0x11) {
            return;
        }
    }
}
