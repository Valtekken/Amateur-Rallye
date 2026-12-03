typedef struct {
    void *begin;    // 0x00
    void *end;      // 0x04
    void *capacity; // 0x08
} Vec12;

typedef struct {
    void *begin;
    void *end;
} Range;

extern void *D_0040E618;

extern void *func_002B1FC0(s32 size);
extern void *func_003D2910(s32 size);
extern void *func_00152D28(s32 a0);
extern void  func_002B2028(void *p);
extern void  func_003F93CC(void *dst, void *src, s32 nbytes);
extern void *func_00275B08(void *dst, void *src_end, void *dst_end, s32 unused);
extern void *func_00275C90(void *dst, s32 count, void *src_range, s32 unused);
extern void  func_00275C30(void *dst, void *src, void *tmp_range);
extern void  func_00219DA8(void *a, void *b);

void func_00275DB8(Vec12 *vec, void *pos, u32 count, Range *src)
{
    if (count == 0)
        return;

    u32 old_size = (((u32)vec->end - (u32)vec->begin) * 0xAAAAAAAB) >> 2;
    u32 old_cap  = (((u32)vec->capacity - (u32)vec->begin) * 0xAAAAAAAB) >> 2;

    /* ---------- fast path: enough capacity ---------- */
    if (old_cap - old_size >= count) {
        void *tmp_begin = NULL;
        void *tmp_end   = NULL;
        void *tmp_cap   = NULL;
        s32   src_elems = ((u32)src->end - (u32)src->begin) >> 2;

        if (src_elems != 0) {
            s32 bytes = src_elems * 4;
            if (bytes != 0) {
                tmp_begin = func_002B1FC0(bytes);
                if (tmp_begin == NULL)
                    tmp_begin = func_003D2910(bytes);
            } else {
                if (D_0040E618) {
                    tmp_begin = D_0040E618;
                    D_0040E618 = *(void **)D_0040E618;
                } else {
                    tmp_begin = func_00152D28(0);
                }
            }
            tmp_end = (char *)tmp_begin + ((u32)src->end - (u32)src->begin);
            tmp_cap = (char *)tmp_begin + bytes;
            func_003F93CC(tmp_begin, src->begin, ((u32)src->end - (u32)src->begin));
        }

        u32 elems_after = (((u32)vec->end - (u32)pos) * 0xAAAAAAAB) >> 2;

        if (count < elems_after) {
            func_00275B08((char *)vec->end - count * 0xC,
                          vec->end,
                          vec->end,
                          0);

            s32 n = (s32)(elems_after - count);
            char *srcp = (char *)vec->end - count * 0xC;
            char *dstp = (char *)vec->end - 0xC;
            while (n-- > 0) {
                srcp -= 0xC;
                func_00219DA8(dstp, srcp);
                dstp -= 0xC;
            }
            vec->end = (char *)vec->end + count * 0xC;
            func_00275C30(pos, (char *)pos + count * 0xC, &tmp_begin);
        } else {
            func_00275C90(vec->end, count - elems_after, &tmp_begin, 0);
            vec->end = (char *)vec->end + (count - elems_after) * 0xC;
            func_00275B08(pos, (char *)vec->end - count * 0xC, vec->end, 0);
            vec->end = (char *)vec->end + elems_after * 0xC;
            func_00275C30(pos, (char *)vec->end - count * 0xC, &tmp_begin);
        }

        s32 tmp_elems = ((u32)tmp_cap - (u32)tmp_begin) >> 2;
        if (tmp_elems != 0) {
            if (tmp_elems * 4 != 0)
                func_002B2028(tmp_begin);
            else {
                *(void **)tmp_begin = D_0040E618;
                D_0040E618 = tmp_begin;
            }
        }
        return;
    }

    /* ---------- slow path: reallocate ---------- */
    u32 new_cap = old_size + count;          // matches the assembly growth
    s32 new_bytes = (s32)(new_cap * 0xC);
    void *new_buf = NULL;

    if (new_bytes != 0) {
        new_buf = func_002B1FC0(new_bytes);
        if (new_buf == NULL)
            new_buf = func_003D2910(new_bytes);
    } else {
        if (D_0040E618) {
            new_buf = D_0040E618;
            D_0040E618 = *(void **)D_0040E618;
        } else {
            new_buf = func_00152D28(0);
        }
    }

    void *mid = func_00275B08(vec->begin, pos, new_buf, 0);
    mid = func_00275C90(mid, count, src, 0);
    mid = func_00275B08(pos, vec->end, mid, 0);

    // destroy + free old elements
    char *p = (char *)vec->begin;
    char *old_end = (char *)vec->end;
    while (p < old_end) {
        void *blk = *(void **)p;
        s32 n = ((u32)*(void **)(p + 8) - (u32)blk) >> 2;
        if (n != 0) {
            if (n * 4 == 0) {
                *(void **)blk = D_0040E618;
                D_0040E618 = blk;
            } else {
                func_002B2028(blk);
            }
        }
        p += 0xC;
    }

    if (old_cap != 0) {
        if (old_cap * 0xC != 0)
            func_002B2028(vec->begin);
        else {
            *(void **)vec->begin = D_0040E618;
            D_0040E618 = vec->begin;
        }
    }

    vec->begin    = new_buf;
    vec->end      = mid;
    vec->capacity = (char *)new_buf + new_cap * 0xC;
}
