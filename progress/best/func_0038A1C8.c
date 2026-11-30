extern void *D_0040E618;
extern void *func_002B1FC0(s32 size);
extern void *func_003D2910(s32 size);
extern void func_002B2028(void *ptr);
extern void *func_00152D28(void *a, void *b);
extern void *func_002C5160(void *dst, void *src, void *a3, void *a4);

typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} VecStruct;

typedef struct __attribute__((packed)) {
    u64 part[3];
} Element24;

void func_0038A1C8(VecStruct *arg0, void *arg1, void *arg2) {
    VecStruct *a0 = arg0;
    void *a1 = arg1;
    void *a2 = arg2;
    s32 temp_19;
    s32 temp_16;
    void *var_16;
    s32 var_2;
    void *temp_18;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_3;
    void *temp_2_2;
    void *temp_2_3;
    s32 temp_2;
    Element24 save_elem;
    const s32 magic = (s32)0xAAAAAAAB;

    temp_4 = a0->unk4;
    if (temp_4 != (s32)a0->unk8) {
        if (temp_4 != 0) {
            Element24 *dst = (Element24 *)temp_4;
            Element24 *src = (Element24 *)a1;
            *dst = *src;
        }
        a0->unk4 = temp_4 + 0x18;
        
        Element24 *src2 = (Element24 *)a2;
        save_elem = *src2;
        
        var_2 = (s32)((((s32)(u8 *)a0->unk4 - 0x18 - (s32)(u8 *)a1) * magic) >> 3);
        
        if (var_2 > 0) {
            u8 *src_ptr = (u8 *)a0->unk4 - 0x18 - 0x18;
            u8 *dst_ptr = (u8 *)a0->unk4 - 0x18;
            do {
                Element24 *s = (Element24 *)src_ptr;
                Element24 *d = (Element24 *)dst_ptr;
                *d = *s;
                src_ptr -= 0x18;
                dst_ptr -= 0x18;
                var_2--;
            } while (var_2 > 0);
        }
        
        Element24 *dst2 = (Element24 *)a1;
        *dst2 = save_elem;
        return;
    }
    
    temp_2 = (s32)(((s32)(temp_4 - a0->unk0) * magic) >> 3);
    temp_19 = (temp_2 != 0) ? (temp_2 * 2) : 1;
    
    if (temp_19 != 0) {
        temp_16 = temp_19 * 0x18;
        if (temp_16 != 0) {
            temp_2_2 = func_002B1FC0(temp_16);
            if (temp_2_2 != 0) {
                var_16 = temp_2_2;
            } else {
                var_16 = func_003D2910(temp_16);
            }
        } else {
            void **free_list = (void **)D_0040E618;
            if (*free_list != NULL) {
                var_16 = *free_list;
                *free_list = *(void **)var_16;
            } else {
                var_16 = func_00152D28(0, free_list);
            }
        }
    } else {
        var_16 = 0;
    }
    
    temp_2_3 = func_002C5160((void *)a0->unk0, a1, var_16, 0);
    
    if (temp_2_3 != 0) {
        Element24 *src = (Element24 *)a2;
        Element24 *dst = (Element24 *)temp_2_3;
        *dst = *src;
    }
    
    temp_18 = func_002C5160(a1, (void *)a0->unk4, (void *)((u8 *)temp_2_3 + 0x18), 0);
    
    temp_3 = a0->unk0;
    if (temp_3 < a0->unk4) {
        s32 var_3 = temp_3 + 0x18;
        do {
            var_3 += 0x18;
        } while (var_3 < a0->unk4);
    }
    
    temp_3_2 = (s32)(((s32)((u8 *)a0->unk8 - (u8 *)a0->unk0) * magic) >> 3);
    
    if (temp_3_2 != 0) {
        if ((temp_3_2 * 0x18) != 0) {
            func_002B2028((void *)a0->unk0);
        } else {
            void **free_list = (void **)D_0040E618;
            *(void **)a0->unk0 = *free_list;
            *free_list = (void *)a0->unk0;
        }
    }
    
    a0->unk4 = (s32)temp_18;
    a0->unk0 = (s32)var_16;
    a0->unk8 = (void *)((u8 *)var_16 + temp_19 * 0x18);
}
