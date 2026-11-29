typedef struct {
    void *begin;
    void *end;
    void *capacity;
} Vector;

extern void *func_002B1FC0(s32 size);
extern void *func_003D2910(s32 size);
extern void *func_00152D28(s32 size);
extern void func_002B2028(void *ptr);
extern void func_003F93CC(void *dst, void *src, s32 size);
extern void *D_0040E618;

void func_00271800(Vector *vec, void *pos, void **elem) {
    void *end = vec->end;
    void *capacity = vec->capacity;
    void *begin = vec->begin;
    void *elem_val = *elem;
    void *new_buf;
    s32 new_cap_bytes;
    s32 count;
    s32 new_count;
    s32 shift_bytes;
    s32 pos_offset;
    s32 after_bytes;
    s32 old_cap_count;
    void *new_pos;
    void *after_pos;
    void *last;

    if (end != capacity) {
        if (end != begin) {
            last = (u8 *)end - 4;
            *(void **)last = *(void **)((u8 *)last - 4);
        }
        vec->end = (u8 *)end + 4;
        shift_bytes = ((u8 *)end - 4 - (u8 *)pos);
        shift_bytes = (shift_bytes >> 2) << 2;
        func_003F93CC((u8 *)end - shift_bytes, pos, shift_bytes);
        *(void **)pos = elem_val;
        return;
    }

    count = ((u8 *)end - (u8 *)begin) >> 2;
    new_count = (count != 0) ? (count * 2) : 1;
    new_cap_bytes = new_count * 4;

    if (new_count != 0) {
        if (new_cap_bytes != 0) {
            new_buf = func_002B1FC0(new_cap_bytes);
            if (new_buf == 0) {
                new_buf = func_003D2910(new_cap_bytes);
            }
        } else if (*(void **)((u8 *)D_0040E618 - 4) != 0) {
            new_buf = *(void **)((u8 *)D_0040E618 - 4);
            *(void **)((u8 *)D_0040E618 - 4) = *(void **)*(void **)((u8 *)D_0040E618 - 4);
        } else {
            new_buf = func_00152D28(0);
        }
    } else {
        new_buf = 0;
        new_cap_bytes = 0;
    }

    pos_offset = (u8 *)pos - (u8 *)begin;
    new_pos = (u8 *)new_buf + pos_offset;
    func_003F93CC(new_buf, begin, (pos_offset >> 2) * 4);
    if (new_pos != 0) {
        *(void **)new_pos = elem_val;
    }
    after_pos = (u8 *)new_pos + 4;
    after_bytes = (u8 *)end - (u8 *)pos;
    func_003F93CC(after_pos, pos, (after_bytes >> 2) * 4);

    old_cap_count = ((u8 *)capacity - (u8 *)begin) >> 2;
    if (old_cap_count != 0) {
        if ((old_cap_count * 4) != 0) {
            func_002B2028(begin);
        } else {
            *(void **)begin = *(void **)((u8 *)D_0040E618 - 4);
            *(void **)((u8 *)D_0040E618 - 4) = begin;
        }
    }

    vec->end = (u8 *)after_pos + after_bytes;
    vec->capacity = (u8 *)new_buf + new_cap_bytes;
    vec->begin = new_buf;
}
