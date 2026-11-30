#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct {
    /* 0x00 */ u8 *begin0;
    /* 0x04 */ u8 *end4;
    /* 0x08 */ u8 *cap8;
} Span001FAA00;

typedef struct {
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ Span001FAA00 *span38;
} Inner001FAA00;

typedef struct {
    /* 0x00 */ u8 pad0[0x04];
    /* 0x04 */ Inner001FAA00 *inner4;
} Ctx001FAA00;

typedef struct Node001FAA00 {
    /* 0x00 */ struct Node001FAA00 *next0;
    /* 0x04 */ u8 pad4[4];
    /* 0x08 */ s32 idx8;
    /* 0x0C */ s32 valC;
} Node001FAA00;

typedef struct {
    /* 0x00 */ u8 *base0;
    /* 0x04 */ u32 *word_ptr4;
    /* 0x08 */ s32 bit_pos8;
} BitCursor001FAA00;

extern u8 D_0040E618[];
extern u32 D_00478198[];
extern u32 D_004781E0[];

extern void *func_002B1FC0(u32 size);
extern void *func_003D2910(u32 size);
extern void *func_00152D28(void *arg0);
extern void func_002B2028(void);
extern void func_001FB718(Ctx001FAA00 *ctx, s32 idx, void *scratch, void *state);
extern s32 func_001FB8F0(Ctx001FAA00 *ctx, void *scratch, s32 val, void *out);
extern s32 func_001FB950(Ctx001FAA00 *ctx, void *scratch, s32 idx, s32 val, void *out);
extern void func_003F9698(u32 *tbl_entry, s32 idx, s32 val, u32 extra);
extern void func_00214EA8(void *scratch);

static void *alloc_word_buf_001FAA00(u32 word_count) {
    if (word_count != 0) {
        u32 bytes = word_count << 2;
        if (bytes != 0) {
            void *p = func_002B1FC0(bytes);
            if (p != NULL) {
                return p;
            }
            return func_003D2910(bytes);
        }
    }
    {
        u8 *pool = D_0040E618;
        void *cur = *(void **)(pool - 4);
        if (cur != NULL) {
            *(void **)(pool - 4) = *(void **)cur;
            return cur;
        }
        return func_00152D28(NULL);
    }
}

static void release_buf_001FAA00(void *ptr, u32 word_count) {
    if (ptr == NULL || word_count == 0) {
        return;
    }
    if ((word_count << 2) != 0) {
        func_002B2028();
    } else {
        u8 *pool = D_0040E618;
        *(void **)ptr = *(void **)(pool - 4);
        *(void **)(pool - 4) = ptr;
    }
}

static void advance_bits_001FAA00(BitCursor001FAA00 *cur, s32 delta) {
    s32 next_bit = cur->bit_pos8 + delta;
    s32 words;

    if (next_bit < 0) {
        s32 biased = next_bit + 0x1F;
        words = biased >> 5;
        cur->word_ptr4 = (u32 *)((u8 *)cur->word_ptr4 + (words << 2));
        next_bit -= (words << 5);
        if (next_bit < 0) {
            cur->bit_pos8 = next_bit + 0x20;
            cur->word_ptr4 -= 1;
            return;
        }
        cur->bit_pos8 = next_bit;
        return;
    }

    words = next_bit >> 5;
    cur->word_ptr4 = (u32 *)((u8 *)cur->word_ptr4 + (words << 2));
    cur->bit_pos8 = next_bit - (words << 5);
}

void func_001FAA00(Ctx001FAA00 *arg0, Node001FAA00 **arg1) {
    u8 frame[0x390];
    BitCursor001FAA00 cursor;
    Span001FAA00 *span = arg0->inner4->span38;
    s32 total_elems = ((s32)(span->end4 - span->begin0) * (s32)0xAAAAAAAB) >> 2;
    s32 idx = 0;

    cursor.base0 = NULL;
    cursor.word_ptr4 = NULL;
    cursor.bit_pos8 = 0;

    if (total_elems > 0) {
        s32 target_limit = *(s32 *)(frame + 0x10);
        do {
            s32 cur_pos = *(s32 *)(frame + 0x18);
            if (cur_pos != target_limit) {
                BitCursor001FAA00 tmp;
                u32 mask;

                tmp = cursor;
                tmp.bit_pos8 += 1;
                if (tmp.bit_pos8 == 0x20) {
                    tmp.bit_pos8 = 0;
                    tmp.word_ptr4 += 1;
                }
                cursor = tmp;
                idx += 1;
                mask = 1U << cursor.bit_pos8;
                *cursor.word_ptr4 &= ~mask;
            } else {
                BitCursor001FAA00 c_copy = cursor;
                s32 limit_check = *(s32 *)(frame + 0x18);
                if (limit_check == *(s32 *)(frame + 0x10)) {
                    s32 span_words = (s32)(cursor.word_ptr4 - (u32 *)cursor.base0);
                    s32 cap_words = *(s32 *)(frame + 0x08);
                    s32 bit_span = (span_words << 5) + cursor.bit_pos8;
                    s32 need_bits = (bit_span == cap_words) ? 0x20 : ((bit_span - cap_words) << 1);
                    u32 alloc_words = (u32)(need_bits + 0x1F) >> 5;
                    u32 *new_words = (u32 *)alloc_word_buf_001FAA00(alloc_words);
                    u8 *inner_base = frame + 0x2E0;
                    s32 bit_delta;

                    *(u32 **)(inner_base + 0x04) = new_words;
                    *(s32 *)(inner_base + 0x08) = 0;

                    bit_delta = ((s32)((u8 *)c_copy.word_ptr4 - *(u8 **)(inner_base + 0x14)) >> 2 << 5)
                                + c_copy.bit_pos8
                                - *(s32 *)(inner_base + 0x18);

                    if (bit_delta > 0) {
                        s32 rem = bit_delta;
                        do {
                            s32 b_src = *(s32 *)(inner_base + 0x18) - 1;
                            u32 *w_src = *(u32 **)(inner_base + 0x14);
                            u32 bit_bit;

                            if (b_src < 0) {
                                b_src = 0x1F;
                                w_src -= 1;
                            }
                            bit_bit = 1U << b_src;
                            if ((*w_src & bit_bit) != 0) {
                                u32 *dw = *(u32 **)(inner_base + 0x04);
                                s32 db = *(s32 *)(inner_base + 0x08);
                                *dw |= (1U << db);
                            } else {
                                u32 *dw = *(u32 **)(inner_base + 0x04);
                                s32 db = *(s32 *)(inner_base + 0x08);
                                *dw &= ~(1U << db);
                            }
                            rem -= 1;
                        } while (rem > 0);
                    }

                    {
                        BitCursor001FAA00 tail = cursor;
                        u32 m;
                        tail.bit_pos8 += 1;
                        if (tail.bit_pos8 == 0x20) {
                            tail.bit_pos8 = 0;
                            tail.word_ptr4 += 1;
                        }
                        m = 1U << tail.bit_pos8;
                        *tail.word_ptr4 &= ~m;
                    }

                    {
                        u32 old_words = (u32)((s32)((u8 *)cursor.word_ptr4 - (u8 *)cursor.base0) >> 2);
                        if (cursor.base0 != NULL && old_words != 0) {
                            release_buf_001FAA00(cursor.base0, old_words);
                        }
                        cursor.base0 = (u8 *)new_words;
                        cursor.word_ptr4 = new_words;
                        cursor.bit_pos8 = 0;
                    }
                }
            }
            target_limit = *(s32 *)(frame + 0x10);
        } while (idx < total_elems);
    }

    {
        Node001FAA00 *head = *arg1;
        Node001FAA00 *node = head;
        if (node != head) {
            while (node != *arg1) {
                s32 elem_idx = node->idx8;
                s32 elem_val = node->valC;
                u8 work_sub[0x18];
                s32 r1, r2;

                *(void **)(work_sub + 0x00) = NULL;
                *(void **)(work_sub + 0x04) = NULL;
                *(void **)(work_sub + 0x08) = NULL;

                func_001FB718(arg0, elem_idx, work_sub, frame + 0x40);
                r1 = func_001FB8F0(arg0, work_sub, elem_val, frame + 0x2E0);
                if (r1 != 0) {
                    u32 extra = D_00478198[*(s32 *)(frame + 0x2E0)];
                    func_003F9698(D_00478198, elem_idx, elem_val, extra);
                }

                r2 = func_001FB950(arg0, work_sub, elem_idx, elem_val, frame + 0x2E0);
                if (r2 != 0) {
                    u32 extra = D_004781E0[*(s32 *)(frame + 0x2E0)];
                    func_003F9698(D_004781E0, elem_idx, elem_val, extra);
                }

                if (r1 == 0 && r2 == 0) {
                    const f32 *src_f = (const f32 *)(arg0->inner4->span38->begin0 + elem_val * 0xC);
                    f32 *dst_f = (f32 *)(frame + 0x80 + elem_idx * 0xC);
                    dst_f[0] = src_f[0];
                    dst_f[1] = src_f[1];
                    dst_f[2] = src_f[2];
                }

                func_00214EA8(work_sub);
                func_002B2028();
                node = node->next0;
            }
        }
    }

    if (cursor.base0 != NULL) {
        u32 w = (u32)((s32)((u8 *)cursor.word_ptr4 - (u8 *)cursor.base0) >> 2);
        if (w != 0) {
            release_buf_001FAA00(cursor.base0, w);
        }
    }
}
