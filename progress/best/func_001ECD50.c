typedef struct {
    u32 *begin;
    u32 *end;
    u32 *capacity;
} Vector;

extern void func_001ECCB8(u32 *dst, u32 *src, u32 *end, u32 zero);
extern void func_001ECCE8(u32 *dst, u32 *src, u32 size, u32 zero);
extern void func_001ECD20(u32 *dst, u32 count, s32 *value, u32 zero);
extern u32 func_002B1FC0(u32 size, u32 flag, s32 *out);
extern void func_002B2028(u32 *ptr);
extern u32 func_003D2910(u32 size);
extern u32 func_00152D28(u32 a0, u32 a1, u32 a2);
extern u32 D_0040E618[16];

void func_001ECD50(Vector *vec, u32 *pos, u32 count, s32 *value) {
    u32 *begin;
    u32 *end;
    u32 *capacity;
    u32 free_space;
    u32 pos_offset;
    u32 elements_after_pos;
    u32 new_cap;
    u32 new_cap_bytes;
    u32 *new_begin;
    u32 *new_end;
    u32 old_cap_elements;
    u32 old_cap_bytes;
    u32 *free_list_head;
    s32 dummy;
    u32 val0;
    u32 n;
    u32 *dst;
    u32 *src;
    u32 size;
    
    if (count == 0)
        return;

    begin = vec->begin;
    end = vec->end;
    capacity = vec->capacity;
    
    free_space = (u32)(capacity - end) >> 2;
    
    if ((u32)free_space < count) {
        // Need reallocation
        pos_offset = (u32)(pos - begin) >> 2;
        elements_after_pos = (u32)(end - pos) >> 2;
        
        if (count < pos_offset) {
            new_cap = pos_offset * 2;
        } else {
            new_cap = pos_offset + count;
        }
        
        new_cap_bytes = new_cap * 4;
        
        if (new_cap != 0) {
            new_begin = (u32 *)func_002B1FC0(new_cap_bytes, count < pos_offset, &dummy);
            if (new_begin == 0) {
                new_begin = (u32 *)func_003D2910(new_cap_bytes);
            }
        } else {
            new_begin = 0;
            new_cap_bytes = 0;
        }
        
        new_end = new_begin + new_cap;
        
        // Copy elements before pos
        func_001ECCB8(new_begin, begin, pos, 0);
        
        // Fill new elements from value
        func_001ECD20(pos, count, value, 0);
        
        // Copy elements after pos
        func_001ECCB8(pos + count, pos, end, 0);
        
        // Free old buffer
        if (begin != 0) {
            old_cap_elements = (u32)(capacity - begin) >> 2;
            if (old_cap_elements != 0) {
                old_cap_bytes = old_cap_elements * 4;
                if (old_cap_bytes != 0) {
                    func_002B2028(begin);
                } else {
                    free_list_head = (u32 *)D_0040E618[15];
                    *begin = (u32)free_list_head;
                    D_0040E618[15] = (u32)begin;
                }
            }
        }
        
        vec->begin = new_begin;
        vec->end = new_end;
        vec->capacity = (u32 *)new_cap_bytes;
    } else {
        // Enough capacity
        elements_after_pos = (u32)(end - pos) >> 2;
        
        if ((u32)count < elements_after_pos) {
            // Insert in first half - shift elements forward from end
            val0 = *value;
            n = elements_after_pos;
            dst = end + count;
            src = end;
            vec->end = dst;
            
            do {
                src -= 4;
                dst -= 4;
                *dst = *src;
                n--;
            } while (n > 0);
            
            func_001ECCE8(pos, (u32 *)value, count * 4, 0);
        } else {
            // Insert in second half
            n = count - elements_after_pos;
            new_end = end + count;
            
            func_001ECD20(end, n, value, 0);
            
            func_001ECCB8(pos, end - elements_after_pos, end, 0);
            
            vec->end = new_end;
            
            func_001ECCE8(end, (u32 *)value, elements_after_pos * 4, 0);
        }
    }
}
