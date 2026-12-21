typedef struct S_func_00218E50_arg0 {
    u8 unk_00[0x4];
    struct S_func_00218DF0_arg0 *unk_04;
    s32 unk_08;
} S_func_00218E50_arg0;

typedef struct S_func_00218C28_arg0 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    s16 unk_2C;
    u8 unk_2E[0x2];
    s32 unk_30;
} S_func_00218C28_arg0;

typedef struct S_func_00218DF0_arg0 {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    u8 unk_1C[0x10];
    u16 unk_2C;
    u8 unk_2E[0x2];
    s32 unk_30;
} S_func_00218DF0_arg0;

extern void *func_00152D28(int);
extern void func_00218C28(void *, void *);
extern void *func_00218DF0(void *, void *, void *, int);
extern void func_0021DC88(void *, void *);
extern void *func_002B1FC0(unsigned);
extern void func_002B2028(void *);
extern void *func_003D2910(unsigned);
extern u32 D_0040E618[];

void func_00218E50(S_func_00218E50_arg0 *a, S_func_00218C28_arg0 *b, S_func_00218DF0_arg0 *c) {
    S_func_00218DF0_arg0 *elem;
    S_func_00218E50_arg0 *vec;
    S_func_00218DF0_arg0 *arg2;
    s32 temp_stack[30];
    S_func_00218DF0_arg0 *stack_44;
    S_func_00218DF0_arg0 *stack_48;
    s32 *stack_40;
    s32 v19;
    s32 diff;
    s32 magic;
    s32 count;
    S_func_00218C28_arg0 *v20;
    S_func_00218C28_arg0 *v19_ptr;
    S_func_00218C28_arg0 *v17;
    S_func_00218C28_arg0 *v16;
    s32 val;
    s32 *begin;
    s32 doubled;
    s32 alloced;
    u32 *freelist;
    void *new_elem;
    void *alloced2;
    s32 *next;
    S_func_00218DF0_arg0 *new_elem2;
    void *result;
    s32 new_end;
    s32 *elem_ptr;
    s32 *end_ptr;
    s32 *vec_begin;
    s32 *vec_end;
    s32 diff2;
    s32 count2;
    s32 doubled2;
    u32 *freelist2;
    s32 *next_free;
    
    elem = a->unk_04;
    vec = a;
    arg2 = c;
    
    if (elem != (void *)vec->unk_08) {
        if (elem != NULL) {
            func_0021DC88((void *)((char *)elem - 0x34), arg2);
        }
        stack_44 = (S_func_00218DF0_arg0 *)((char *)elem + 0xC);
        stack_48 = (S_func_00218DF0_arg0 *)((char *)elem + 0x10);
        stack_40 = (s32 *)((char *)elem + 0xC);
        vec->unk_08 += 0x34;
        v19 = vec->unk_08 - 0x68;
        diff = v19 - (s32)elem;
        magic = 0xC4EC4EC5;
        count = (diff * magic) >> 2;
        
        if (count > 0) {
            v20 = (S_func_00218C28_arg0 *)((char *)vec->unk_08 - 0x34);
            v19_ptr = (S_func_00218C28_arg0 *)((char *)vec->unk_08 - 0x68);
            v17 = (S_func_00218C28_arg0 *)((char *)vec->unk_08 - 0x4C);
            v16 = (S_func_00218C28_arg0 *)((char *)vec->unk_08 - 0x18);
            
            do {
                func_00218C28(v20, v19_ptr);
                v16 = (S_func_00218C28_arg0 *)((char *)v16 - 0x34);
                val = *(s32 *)((char *)v16 - 0x10);
                v17 = (S_func_00218C28_arg0 *)((char *)v17 - 0x34);
                *(s32 *)((char *)v17 - 0x10) = val;
                count--;
            } while (count > 0);
        }
        
        func_00218C28(elem, temp_stack);
    } else {
        begin = (s32 *)vec->unk_04;
        magic = 0xC4EC4EC5;
        diff = vec->unk_08 - (s32)begin;
        count = (diff * magic) >> 2;
        doubled = count << 1;
        alloced = 0;
        
        if (doubled != 0) {
            if (count != 0) {
                freelist = D_0040E618;
                new_elem = func_002B1FC0(count * 0x34);
                if (new_elem != NULL) {
                    alloced = (s32)new_elem;
                    func_003D2910(count * 0x34);
                } else {
                    next = (s32 *)*freelist;
                    if (next != NULL) {
                        alloced2 = func_00152D28(0);
                        alloced = (s32)alloced2;
                    } else {
                        alloced = (s32)next;
                    }
                }
            } else {
                freelist = D_0040E618;
                next = (s32 *)*freelist;
                if (next != NULL) {
                    alloced2 = func_00152D28(0);
                    alloced = (s32)alloced2;
                } else {
                    alloced = (s32)next;
                }
            }
        }
        
        vec_begin = (s32 *)vec->unk_04;
        result = func_00218DF0(vec_begin, arg2, (void *)alloced, 0);
        
        if (result != NULL) {
            new_elem2 = (S_func_00218DF0_arg0 *)result;
            func_0021DC88(new_elem2, arg2);
        }
        
        new_end = (s32)vec->unk_04 + 0x34;
        elem_ptr = (s32 *)vec->unk_04;
        end_ptr = (s32 *)vec->unk_08;
        
        if (elem_ptr < end_ptr) {
            freelist = D_0040E618;
            next_free = (s32 *)*freelist;
            val = elem_ptr[2];
            
            do {
                s32 current = elem_ptr[0];
                diff2 = val - current;
                count2 = diff2 >> 1;
                
                if (count2 != 0) {
                    doubled2 = count2 << 1;
                    if (doubled2 != 0) {
                        freelist2 = D_0040E618;
                        func_002B2028(freelist2);
                        elem_ptr += 0x34 / 4;
                    } else {
                        *elem_ptr = (s32)freelist;
                        freelist = (u32 *)elem_ptr;
                    }
                }
                
                elem_ptr += 0x34 / 4;
                if (elem_ptr < end_ptr) {
                    val = elem_ptr[2];
                }
            } while (elem_ptr < end_ptr);
        }
        
        vec_end = (s32 *)vec->unk_08;
        magic = 0xC4EC4EC5;
        diff = vec_end[2] - vec_begin[0];
        count = (diff * magic) >> 2;
        
        if (count != 0) {
            doubled = count << 1;
            if (doubled != 0) {
                freelist = D_0040E618;
                func_002B2028(freelist);
            } else {
                *vec_end = (s32)freelist;
                freelist = (u32 *)vec_end;
            }
        }
        
        vec->unk_08 += 0x34;
        vec->unk_04 = (void *)alloced;
    }
}
