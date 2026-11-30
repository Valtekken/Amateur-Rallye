typedef struct {
    /* 0x00 */ s32 w0;
    /* 0x04 */ f32 f4;
    /* 0x08 */ f32 f8;
    /* 0x0C */ f32 fC;
    /* 0x10 */ f32 f10;
    /* 0x14 */ f32 f14;
    /* 0x18 */ f32 f18;
    /* 0x1C */ f32 f1C;
    /* 0x20 */ f32 f20;
    /* 0x24 */ f32 f24;
    /* 0x28 */ f32 f28;
    /* 0x2C */ f32 f2C;
    /* 0x30 */ f32 f30;
    /* 0x34 */ f32 f34;
    /* 0x38 */ f32 f38;
    /* 0x3C */ f32 f3C;
} Entry0033FAF0;

typedef struct {
    /* 0x00 */ Entry0033FAF0 *begin;
    /* 0x04 */ Entry0033FAF0 *cur;
    /* 0x08 */ Entry0033FAF0 *end;
} Vec0033FAF0;

extern u8 *D_0040E618[];
extern u8 *func_002B1FC0(s32 size);
extern u8 *func_003D2910(s32 size);
extern u8 *func_00152D28(s32 arg0);
extern void func_002B2028(void);
extern u8 *func_0033FA50(Entry0033FAF0 *start, Entry0033FAF0 *stop, u8 *dst, s32 arg3);

static void copy_entry_fields(Entry0033FAF0 *dst, const Entry0033FAF0 *src) {
    dst->w0 = src->w0;
    dst->f4 = src->f4;
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1C = src->f1C;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28 = src->f28;
    dst->f2C = src->f2C;
    dst->f30 = src->f30;
    dst->f34 = src->f34;
}

void func_0033FAF0(Vec0033FAF0 *arg0, Entry0033FAF0 *arg1, Entry0033FAF0 *arg2) {
    Entry0033FAF0 *cur = arg0->cur;
    Entry0033FAF0 *end = arg0->end;
    u8 *new_buf;
    s32 alloc_bytes;
    u8 *inserted;

    if (cur != end) {
        Entry0033FAF0 saved;
        s32 shift_count;

        if (cur != NULL) {
            Entry0033FAF0 *prev = cur - 1;
            copy_entry_fields(cur, prev);
        }

        cur = arg0->cur;
        copy_entry_fields(&saved, arg2);
        arg0->cur = cur + 1;

        shift_count = ((u8 *)cur - 0x40 - (u8 *)arg1) >> 6;
        if (shift_count > 0) {
            u8 *src_p = (u8 *)cur - 0x14;
            u8 *dst_p = (u8 *)cur + 0x2C;
            s32 n = shift_count;
            do {
                Entry0033FAF0 *d_ent = (Entry0033FAF0 *)(dst_p - 0x2C);
                Entry0033FAF0 *s_ent = (Entry0033FAF0 *)(src_p - 0x2C);
                d_ent->f2C = s_ent->f2C;
                d_ent->f30 = s_ent->f30;
                d_ent->f34 = s_ent->f34;
                d_ent->f38 = s_ent->f38;
                d_ent->f3C = s_ent->f3C;
                src_p -= 0x40;
                dst_p -= 0x40;
                n--;
            } while (n > 0);
        }

        arg1->w0 = saved.w0;
        arg1->f4 = saved.f4;
        arg1->f10 = saved.f10;
        arg1->f14 = saved.f14;
        arg1->f18 = saved.f18;
        arg1->f1C = saved.f1C;
        arg1->f20 = saved.f20;
        arg1->f24 = saved.f24;
        arg1->f28 = saved.f28;
        arg1->f2C = saved.f2C;
        arg1->f30 = saved.f30;
        arg1->f34 = saved.f34;
        return;
    }

    {
        s32 old_elems = ((u8 *)cur - (u8 *)arg0->begin) >> 6;
        s32 new_elems = (old_elems != 0) ? (old_elems << 1) : 1;

        alloc_bytes = 0;
        if (new_elems != 0) {
            alloc_bytes = new_elems << 6;
            if (alloc_bytes != 0) {
                new_buf = func_002B1FC0(alloc_bytes);
                if (new_buf == NULL) {
                    new_buf = func_003D2910(alloc_bytes);
                }
            } else {
                u8 *pool = D_0040E618[-1];
                if (pool != NULL) {
                    new_buf = pool;
                    D_0040E618[-1] = *(u8 **)pool;
                } else {
                    new_buf = func_00152D28(0);
                    D_0040E618[-1] = new_buf;
                }
            }
        } else {
            new_buf = NULL;
            alloc_bytes = 0;
        }
    }

    inserted = func_0033FA50(arg0->begin, arg1, new_buf, 0);
    if (inserted != NULL) {
        copy_entry_fields((Entry0033FAF0 *)inserted, arg2);
    }

    {
        Entry0033FAF0 *tail_dst = (Entry0033FAF0 *)(inserted + 0x40);
        Entry0033FAF0 *new_cur = (Entry0033FAF0 *)func_0033FA50(arg1, arg0->cur, (u8 *)tail_dst, 0);
        u8 *scan = (u8 *)arg0->begin;
        u8 *cur_end = (u8 *)arg0->cur;
        u8 *final_end;
        s32 freed_blocks;

        if (scan < cur_end) {
            do {
                scan += 0x40;
            } while (scan < cur_end);
        }

        freed_blocks = (s32)(scan - (u8 *)arg0->begin) >> 6;
        if (freed_blocks != 0) {
            if ((freed_blocks << 6) != 0) {
                func_002B2028();
                final_end = new_buf + alloc_bytes;
            } else {
                u8 **slot = &D_0040E618[-1];
                *(u8 **)arg0->begin = *slot;
                *slot = (u8 *)arg0->begin;
                final_end = new_buf + alloc_bytes;
            }
        } else {
            final_end = new_buf + alloc_bytes;
        }

        arg0->cur = new_cur;
        arg0->end = (Entry0033FAF0 *)final_end;
        arg0->begin = (Entry0033FAF0 *)new_buf;
    }
}
