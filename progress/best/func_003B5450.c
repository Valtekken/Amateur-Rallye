typedef struct S_func_003B5450_arg0 {
    s32 *ptr;
} S_func_003B5450_arg0;

typedef struct S_func_003B5450_arg2 {
    void *unk0;
    void *unk4;
    void *unk8;
} S_func_003B5450_arg2;

typedef struct S_callbacks {
    char pad[0x90];
    s16 offset;
    s16 pad2;
    s32 (*func)(void *, s32 *);
} S_callbacks;

extern s32 D_002AD408(s32);
extern s32 *func_00258688(s32, s32, s32);
extern s32 func_00258F20(s32 *, s32, s32 *);
extern s32 func_00258F50(s32 *, s32, s32 *);
extern s32 func_003B5A70(s32 *, s32, void *);
extern s32 func_003B5B20(s32 *, s32, void *);
extern s32 func_00258610(s32 *, s32);

s32 **func_003B5450(s32 **arg0, s32 arg1, S_func_003B5450_arg2 *arg2) {
    s32 *ref_obj;
    s32 count1, count2;
    s32 temp_obj;
    s32 i;
    S_callbacks *cb;

    cb = (S_callbacks *)arg2->unk8;
    
    // First callback
    cb->func((void *)((char *)arg2 + cb->offset), &count1);
    
    // Second callback
    cb->func((void *)((char *)arg2 + cb->offset), &count2);
    
    // Create object
    ref_obj = func_00258688(D_002AD408(0x1C), count1, count2);
    
    // Save ref_obj to stack (0($sp))
    if (ref_obj != NULL) {
        (*ref_obj)++;
    }
    
    // First loop
    i = 0;
    if (count1 > 0) {
        do {
            func_003B5A70(&temp_obj, arg1, arg2);
            func_00258F20(ref_obj, i, &temp_obj);
            i++;
        } while (i < count1);
    }
    
    // Second loop
    i = 0;
    if (count2 > 0) {
        do {
            func_003B5B20(&temp_obj, arg1, arg2);
            func_00258F50(ref_obj, i, &temp_obj);
            func_00258610(&temp_obj, 2);
            i++;
        } while (i < count2);
    }
    
    *arg0 = ref_obj;
    
    if (ref_obj != NULL) {
        (*ref_obj)++;
    }
    
    if (ref_obj != NULL) {
        s32 new_count = *ref_obj - 1;
        *ref_obj = new_count;
        if (new_count == 0) {
            void *cleanup_obj = *(void **)((char *)ref_obj + 4);
            s16 cleanup_offset = *(s16 *)((char *)cleanup_obj + 8);
            s32 (*cleanup_func)(void *, s32, s32 *) = *(s32 (**)(void *, s32, s32 *))((char *)cleanup_obj + 0xC);
            cleanup_func((void *)((char *)cleanup_obj + cleanup_offset), 3, ref_obj);
        }
    }
    
    return arg0;
}
