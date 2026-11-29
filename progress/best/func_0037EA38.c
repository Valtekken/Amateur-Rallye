extern void func_003F93CC(void *dst, const void *src, s32 size);
extern void *func_002B1FC0(s32 size);
extern void func_002B2028(void *ptr);
extern void *func_003D2910(s32 size);
extern void *func_00152D28(s32 arg);
extern s32 D_0040E618;

typedef struct {
    void *begin;
    void *end;
    void *capacity_end;
} Vector;

void func_0037EA38(Vector *vec, void *insert_pos, void *new_elem) {
    register Vector *s1 = vec;
    register void *s2 = insert_pos;
    register void *s3 = new_elem;
    register void *s5 = *(void **)new_elem;
    register void *s0;
    register s32 s4;
    
    void *vec_begin = s1->begin;
    void *vec_end = s1->end;
    void *vec_cap = s1->capacity_end;
    
    if (vec_end != vec_cap) {
        if (vec_end != NULL) {
            *(void **)((u8 *)vec_end - 4) = *(void **)((u8 *)vec_end - 4);
        }
        void *old_end = vec_end;
        s1->end = (void *)((u8 *)vec_end + 4);
        s32 shift_bytes = ((s32)((u8 *)old_end - 4 - (u8 *)s2) >> 2) * 4;
        func_003F93CC((void *)((u8 *)old_end - shift_bytes), s2, shift_bytes);
        *(void **)s2 = s5;
        return;
    }
    
    s32 old_size = (s32)((u8 *)vec_end - (u8 *)vec_begin) >> 2;
    s32 new_cap_count = old_size ? old_size * 2 : 1;
    s4 = new_cap_count * 4;
    s0 = 0;
    
    if (new_cap_count) {
        if (s4) {
            s0 = func_002B1FC0(s4);
            if (!s0) {
                s0 = func_003D2910(s4);
            }
        } else {
            void *free_list = *(void **)((u8 *)&D_0040E618 - 4);
            if (free_list) {
                s0 = free_list;
                *(void **)((u8 *)&D_0040E618 - 4) = *(void **)free_list;
            } else {
                s0 = func_00152D28(0);
            }
        }
    }
    
    s32 insert_offset = (s32)((u8 *)s2 - (u8 *)vec_begin);
    void *new_insert_pos = (void *)((u8 *)s0 + insert_offset);
    func_003F93CC(s0, vec_begin, (insert_offset >> 2) * 4);
    
    if (new_insert_pos) {
        *(void **)new_insert_pos = s5;
    }
    
    void *after_insert = (void *)((u8 *)new_insert_pos + 4);
    s32 remaining = (s32)((u8 *)s1->end - (u8 *)s2);
    func_003F93CC(after_insert, s2, (remaining >> 2) * 4);
    
    void *old_begin = s1->begin;
    s32 old_cap_count = (s32)((u8 *)s1->capacity_end - (u8 *)old_begin) >> 2;
    
    if (old_cap_count) {
        if (old_cap_count * 4) {
            func_002B2028(old_begin);
        } else {
            *(void **)old_begin = *(void **)((u8 *)&D_0040E618 - 4);
            *(void **)((u8 *)&D_0040E618 - 4) = old_begin;
        }
    }
    
    s1->end = (void *)((u8 *)after_insert + remaining);
    s1->capacity_end = (void *)((u8 *)s0 + s4);
    s1->begin = s0;
}
