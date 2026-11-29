extern void *func_00152D28(s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern s32 D_0040E618;

void func_00325CB0(void *vec, void *insert_pos, void *new_elem) {
    s32 *begin;
    s32 *end;
    s32 *cap_end;
    s32 *new_buffer;
    s32 new_cap_bytes;
    s32 *free_list;
    s32 *new_end;
    s32 byte_size;
    s32 elem;
    s32 size;
    s32 new_cap;
    s32 insert_offset;
    s32 *new_insert_pos;
    s32 copy_bytes1;
    s32 *after_insert;
    s32 copy_bytes2;
    s32 old_size;
    
    begin = *(s32 **)vec;
    end = *(s32 **)((u8 *)vec + 4);
    cap_end = *(s32 **)((u8 *)vec + 8);
    new_buffer = NULL;
    new_cap_bytes = 0;
    free_list = NULL;
    
    if (end != cap_end) {
        if (end != NULL) {
            elem = *(s32 *)((u8 *)end - 4);
            *(s32 *)end = elem;
        }
        new_end = end + 1;
        byte_size = (u32)((u8 *)new_end - (u8 *)insert_pos - 4);
        elem = *(s32 *)new_elem;
        func_003F93CC((u8 *)new_end - byte_size, insert_pos, byte_size);
        *(s32 *)insert_pos = elem;
        *(s32 **)((u8 *)vec + 4) = new_end;
        return;
    }
    
    size = ((u32)((u8 *)end - (u8 *)begin) >> 2);
    new_cap = (size != 0) ? (size * 2) : 1;
    new_cap_bytes = new_cap * 4;
    
    if (new_cap != 0) {
        if (new_cap_bytes != 0) {
            new_buffer = (s32 *)func_002B1FC0(new_cap_bytes);
            if (new_buffer == NULL) {
                new_buffer = (s32 *)func_003D2910(new_cap_bytes);
            }
        } else {
            free_list = *(s32 **)((u8 *)&D_0040E618 - 4);
            if (free_list != NULL) {
                new_buffer = free_list;
                *(s32 **)((u8 *)&D_0040E618 - 4) = *(s32 **)free_list;
            } else {
                new_buffer = (s32 *)func_00152D28(0);
            }
        }
    }
    
    insert_offset = (u8 *)insert_pos - (u8 *)begin;
    new_insert_pos = new_buffer + (insert_offset >> 2);
    copy_bytes1 = (u32)((u8 *)insert_pos - (u8 *)begin);
    func_003F93CC(new_buffer, begin, copy_bytes1);
    
    if (new_insert_pos != NULL) {
        *new_insert_pos = *(s32 *)new_elem;
    }
    
    after_insert = new_insert_pos + 1;
    copy_bytes2 = (u32)((u8 *)end - (u8 *)insert_pos);
    func_003F93CC(after_insert, insert_pos, copy_bytes2);
    
    old_size = ((u32)((u8 *)cap_end - (u8 *)begin) >> 2);
    if (old_size != 0) {
        if (old_size * 4 != 0) {
            func_002B2028(begin);
        } else {
            *(s32 **)begin = *(s32 **)((u8 *)&D_0040E618 - 4);
            *(s32 **)((u8 *)&D_0040E618 - 4) = begin;
        }
    }
    
    *(s32 **)((u8 *)vec + 4) = after_insert + (end - (s32 *)insert_pos);
    *(s32 **)((u8 *)vec + 8) = new_buffer + new_cap;
    *(s32 **)vec = new_buffer;
}
