extern void *D_0040E618;

typedef struct {
    void *begin;
    void *end;
    void *cap;
} Vector;

void func_00268588(void *obj, u32 n) {
    Vector *vectors = (Vector *)((u8 *)obj + 0x20);
    int i;
    Vector *v;
    u32 capacity;
    u32 size;
    void *new_buf;
    u32 new_bytes;
    u32 copy_bytes;
    void *old_begin;
    u32 old_cap_count;
    void **free_list;
    
    free_list = (void **)((u8 *)&D_0040E618 - 4);
    
    for (i = 0; i < 8; i++) {
        v = &vectors[i];
        capacity = ((u8 *)v->cap - (u8 *)v->begin) >> 2;
        if (capacity < n) {
            size = ((u8 *)v->end - (u8 *)v->begin) >> 2;
            new_buf = NULL;
            new_bytes = n * 4;
            
            if (n != 0) {
                if (new_bytes != 0) {
                    new_buf = (void *)func_002B1FC0(new_bytes);
                    if (new_buf == NULL) {
                        new_buf = (void *)func_003D2910(new_bytes);
                    }
                } else if (*free_list != NULL) {
                    new_buf = *free_list;
                    *free_list = *(void **)new_buf;
                } else {
                    new_buf = (void *)func_00152D28(0);
                }
            }
            
            copy_bytes = size * 4;
            func_003F93CC(new_buf, v->begin, copy_bytes);
            
            old_begin = v->begin;
            old_cap_count = ((u8 *)v->cap - (u8 *)old_begin) >> 2;
            if (old_cap_count != 0) {
                if (old_cap_count * 4 != 0) {
                    func_002B2028(old_begin);
                } else {
                    *(void **)old_begin = *free_list;
                    *free_list = old_begin;
                }
            }
            
            v->cap = (u8 *)new_buf + new_bytes;
            v->end = (u8 *)new_buf + (size * 4);
            v->begin = new_buf;
        }
    }
}
