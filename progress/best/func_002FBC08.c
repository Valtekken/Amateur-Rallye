extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void *func_00152D28(s32);
extern void func_003F93CC(void *dst, void *src, s32 size);
extern void *D_0040E618;

typedef struct {
    void *begin;
    void *end;
    void *capacity_end;
} Vector;

void func_002FBC08(Vector *vec, void *insert_pos, void **new_elem_ptr) {
    u8 *end = (u8 *)vec->end;
    u8 *capacity_end = (u8 *)vec->capacity_end;
    u8 *begin = (u8 *)vec->begin;
    void *new_elem = *new_elem_ptr;
    u8 *last_elem;
    s32 byte_size;
    s32 old_size;
    s32 new_capacity;
    s32 new_cap_bytes;
    u8 *new_buffer;
    u8 *old_begin;
    s32 before_bytes;
    u8 *insert_dest;
    u8 *after_src;
    u8 *after_dest;
    s32 after_bytes;
    s32 old_cap_bytes;
    u8 **free_list;
    u8 *free_list_entry;
    u8 *next_free;
    
    if (end != capacity_end) {
        if (end != NULL) {
            last_elem = end - 4;
            *(u32 *)end = *(u32 *)last_elem;
        }
        vec->end = end + 4;
        byte_size = ((s32)(end - 4 - (u8 *)insert_pos) >> 2) * 4;
        func_003F93CC(end - byte_size, insert_pos, byte_size);
        *(void **)insert_pos = new_elem;
        return;
    }
    
    old_size = (end - begin) >> 2;
    new_capacity = (old_size != 0) ? (old_size * 2) : 1;
    new_cap_bytes = new_capacity * 4;
    new_buffer = NULL;
    
    if (new_capacity != 0) {
        if (new_cap_bytes != 0) {
            new_buffer = func_002B1FC0(new_cap_bytes);
            if (new_buffer == NULL) {
                new_buffer = func_003D2910(new_cap_bytes);
            }
        } else {
            free_list = (u8 **)((u8 *)D_0040E618 - 4);
            free_list_entry = *free_list;
            if (free_list_entry != NULL) {
                new_buffer = free_list_entry;
                next_free = *(u8 **)free_list_entry;
                *free_list = next_free;
            } else {
                new_buffer = func_00152D28(0);
            }
        }
    }
    
    old_begin = begin;
    before_bytes = (u8 *)insert_pos - begin;
    func_003F93CC(new_buffer, begin, (before_bytes >> 2) * 4);
    
    insert_dest = (u8 *)new_buffer + before_bytes;
    if (insert_dest != NULL) {
        *(void **)insert_dest = new_elem;
    }
    
    after_src = (u8 *)insert_pos;
    after_dest = insert_dest + 4;
    after_bytes = end - (u8 *)insert_pos;
    func_003F93CC(after_dest, after_src, (after_bytes >> 2) * 4);
    
    old_cap_bytes = capacity_end - begin;
    if (old_cap_bytes != 0) {
        if (old_cap_bytes != 0) {
            func_002B2028(old_begin);
        } else {
            free_list = (u8 **)((u8 *)D_0040E618 - 4);
            *(u8 **)old_begin = *free_list;
            *free_list = old_begin;
        }
    }
    
    vec->end = after_dest + after_bytes;
    vec->capacity_end = (u8 *)new_buffer + new_cap_bytes;
    vec->begin = new_buffer;
}
