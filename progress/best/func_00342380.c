typedef struct {
    u64 d0;
    u64 d8;
    u64 d10;
    u64 d18;
    u64 d20;
    u64 d28;
} Elem00342380;

/* EE is a 32-bit target: pointers are 4 bytes, matching the 0x0/0x4/0x8 offsets */
typedef struct {
    Elem00342380 *begin;   /* 0x00 */
    Elem00342380 *cur;     /* 0x04 */
    Elem00342380 *end;     /* 0x08 */
} Vec00342380;

extern Elem00342380 *D_0040E618[];
extern Elem00342380 *func_002B1FC0(s32 bytes);
extern Elem00342380 *func_003D2910(s32 bytes);
extern Elem00342380 *func_00152D28(s32 arg0);
extern void func_002B2028(void);
extern Elem00342380 *func_002DE728(Elem00342380 *src_begin, Elem00342380 *src_end, Elem00342380 *dst, s32 arg3);
extern Elem00342380 *func_002DE780(Elem00342380 *dst, Elem00342380 *dst_end, const Elem00342380 *src);
extern Elem00342380 *func_002DE7D0(Elem00342380 *dst, s32 count, const Elem00342380 *src, s32 arg3);

static s32 div_48_s32(s32 diff) {
    return (s32)((u32)diff * 0xAAAAAAABu) >> 4;
}

void func_00342380(Vec00342380 *v, Elem00342380 *pos, s32 n, const Elem00342380 *val) {
    Elem00342380 *cur = v->cur;
    Elem00342380 *end = v->end;
    Elem00342380 src_snap;
    s32 rem_cap;

    if (n == 0) {
        return;
    }

    rem_cap = div_48_s32((s32)((u8 *)end - (u8 *)cur));
    if (rem_cap >= n) {
        s32 elems_after = div_48_s32((s32)((u8 *)cur - (u8 *)pos));
        src_snap = *val;

        if (n < elems_after) {
            Elem00342380 *old_cur = cur;
            u8 *src_p;
            u8 *dst_p;
            s32 shift_n;

            func_002DE728(cur - n, cur, cur, 0);
            src_p = (u8 *)(cur - n);
            cur = cur + n;
            v->cur = cur;

            shift_n = div_48_s32((s32)(src_p - (u8 *)pos));
            dst_p = (u8 *)old_cur;
            while (shift_n > 0) {
                src_p -= 0x30;
                dst_p -= 0x30;
                *(Elem00342380 *)dst_p = *(Elem00342380 *)src_p;
                shift_n--;
            }

            func_002DE780(pos, pos + n, &src_snap);
            return;
        }

        {
            s32 fill = n - elems_after;
            func_002DE7D0(cur, fill, &src_snap, 0);
            v->cur = cur + fill;
            func_002DE728(pos, cur, cur + fill, 0);
            v->cur = cur + n;
            func_002DE780(pos, cur, &src_snap);
        }
        return;
    }

    {
        s32 old_elems = div_48_s32((s32)((u8 *)cur - (u8 *)v->begin));
        s32 extra = (old_elems < n) ? n : old_elems;
        s32 new_elems = old_elems + extra;
        s32 old_bytes = (s32)((u8 *)cur - (u8 *)v->begin);
        s32 cap = div_48_s32((s32)((u8 *)end - (u8 *)v->begin));
        Elem00342380 *new_buf = NULL;
        Elem00342380 *p;

        if (new_elems != 0) {
            s32 alloc_bytes = new_elems * 0x30;
            if (alloc_bytes != 0) {
                new_buf = func_002B1FC0(alloc_bytes);
                if (new_buf == NULL) {
                    new_buf = func_003D2910(alloc_bytes);
                }
            } else {
                Elem00342380 **pool = &D_0040E618[-1];
                if (*pool != NULL) {
                    new_buf = *pool;
                    *pool = (Elem00342380 *)(u32)(*(u32 *)new_buf);
                } else {
                    new_buf = func_00152D28(0);
                }
            }
        }

        p = func_002DE728(v->begin, pos, new_buf, 0);
        func_002DE7D0(p, n, val, 0);
        p = func_002DE728(pos, cur, p, 0);

        /* Free the old storage: call the allocator if it is in use,
           otherwise push it onto the pool free list */
        if (old_bytes != 0) {
            func_002B2028();
        } else if (cap != 0) {
            Elem00342380 **pool = &D_0040E618[-1];
            *(u32 *)v->begin = (u32)(*pool);
            *pool = v->begin;
        }

        v->cur = p;
        v->begin = new_buf;
        v->end = new_buf + new_elems;
    }
}
