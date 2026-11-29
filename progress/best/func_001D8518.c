extern void *func_002B1FC0(s32 size);
extern void func_002B2028(void *ptr);
extern void *func_003D2910(s32 size);
extern void *func_00152D28(s32);
extern void func_003F93CC(void *dest, const void *src, s32 size);
extern u32 D_0040E618;

typedef struct {
    f32 *begin;
    f32 *end;
    f32 *capacity;
} Vector_f32;

void func_001D8518(Vector_f32 *vec, f32 *pos, const f32 *value) {
    f32 *end;
    f32 *capacity;
    f32 val;
    f32 *old_end;
    s32 shift_bytes;
    f32 *begin;
    s32 num_elems;
    s32 new_cap_elems;
    s32 new_size;
    f32 *new_begin;
    u32 *free_list;
    s32 pos_offset;
    f32 *new_pos;
    f32 *new_pos_next;
    s32 remaining;
    s32 old_num_elems;

    end = vec->end;
    capacity = vec->capacity;

    if (end != capacity) {
        /* Not full */
        if (end != NULL) {
            val = *value;
            *pos = val;
        }
        old_end = end;
        vec->end = old_end + 1;
        shift_bytes = ((s32)((old_end - 1) - pos) >> 2) << 2;
        func_003F93CC(old_end - (shift_bytes / 4), pos, shift_bytes);
        *pos = val;
        return;
    }

    /* Full - reallocate */
    begin = vec->begin;
    num_elems = ((s32)(end - begin)) >> 2;
    new_cap_elems = (num_elems != 0) ? (num_elems * 2) : 1;
    new_size = new_cap_elems * 4;

    new_begin = NULL;
    if (new_cap_elems != 0) {
        if (new_size != 0) {
            new_begin = func_002B1FC0(new_size);
            if (new_begin == NULL) {
                new_begin = func_003D2910(new_size);
            }
        } else {
            free_list = (u32 *)(D_0040E618 - 4);
            if (*free_list != 0) {
                new_begin = (f32 *)*free_list;
                *free_list = *(u32 *)*free_list;
            } else {
                new_begin = func_00152D28(0);
            }
        }
    }

    pos_offset = ((s32)(pos - begin)) >> 2;
    new_pos = new_begin + pos_offset;
    func_003F93CC(new_begin, begin, pos_offset * 4);

    if (new_pos != NULL) {
        val = *value;
        *new_pos = val;
    }

    new_pos_next = new_pos + 1;
    remaining = ((s32)(end - pos)) >> 2;
    func_003F93CC(new_pos_next, pos, remaining * 4);

    old_num_elems = ((s32)(capacity - begin)) >> 2;
    if (old_num_elems != 0) {
        if ((old_num_elems * 4) != 0) {
            func_002B2028(begin);
        } else {
            free_list = (u32 *)(D_0040E618 - 4);
            *begin = (f32)*free_list;
            *free_list = (u32)begin;
        }
    }

    vec->end = new_pos_next + ((s32)(end - pos));
    vec->capacity = new_begin + new_cap_elems;
    vec->begin = new_begin;
}
