typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk10[4];
    f32 unk20[4];
    f32 unk30[4];
    f32 unk40[4];
} Entry; // 0x50 bytes

extern void **D_00426428;
extern void func_00215E10(s32, s32, s32, void *, void *, void *, void *, void *, s32, s32);

void func_00216048(s32 arg0, s32 arg1, s32 arg2, Entry *arg3, void *arg4, void *arg5, s32 arg6, void *arg7) {
    // Let the compiler handle register allocation naturally
    s32 sp50 = arg1;
    s32 var_18 = arg1;
    s32 var_16 = var_18 * 2 + 2;
    s32 i;
    Entry stack_entry;
    
    if (var_16 < arg2) {
        do {
            Entry *temp_6 = (Entry *)((u8 *)arg0 + var_16 * 0x50);
            void *temp_3 = D_00426428;
            s32 temp_4 = var_18 * 0x50;
            Entry *temp_5 = (Entry *)((u8 *)arg0 + temp_4);
            Entry *temp_4_2 = (Entry *)((u8 *)arg0 + (var_16 - 1) * 0x50);
            
            // Call function pointer from D_00426428
            typedef s32 (*FuncPtr)(void *, void *, void *, void *, void *, void *, s32, void *);
            FuncPtr fn = *(FuncPtr *)((u8 *)temp_3 + 0xC);
            s32 result = fn(temp_3 + 2, temp_6, (u8 *)temp_6 - 0x50, temp_3, arg4, arg5, arg6, arg7);
            
            if (result != 0) {
                var_16 = var_16 - 1;
            }
            var_18 = var_16;
            var_16 = (var_18 + 1) * 2;
            
            // Copy from temp_4_2 to temp_5
            temp_5->unk0 = temp_4_2->unk0;
            temp_5->unk4 = temp_4_2->unk4;
            for (i = 0; i < 4; i++) {
                temp_5->unk10[i] = temp_4_2->unk10[i];
                temp_5->unk20[i] = temp_4_2->unk20[i];
                temp_5->unk30[i] = temp_4_2->unk30[i];
                temp_5->unk40[i] = temp_4_2->unk40[i];
            }
        } while (var_16 < arg2);
    }
    
    if (var_16 == arg2) {
        Entry *temp_4_3 = (Entry *)((u8 *)arg0 + (var_16 * 0x50) - 0x50);
        Entry *temp_2 = (Entry *)((u8 *)arg0 + var_18 * 0x50);
        
        var_18 = var_16 - 1;
        
        temp_2->unk0 = temp_4_3->unk0;
        temp_2->unk4 = temp_4_3->unk4;
        for (i = 0; i < 4; i++) {
            temp_2->unk10[i] = temp_4_3->unk10[i];
            temp_2->unk20[i] = temp_4_3->unk20[i];
            temp_2->unk30[i] = temp_4_3->unk30[i];
            temp_2->unk40[i] = temp_4_3->unk40[i];
        }
    }
    
    // Copy arg3 to stack for func_00215E10
    stack_entry.unk0 = arg3->unk0;
    stack_entry.unk4 = arg3->unk4;
    for (i = 0; i < 4; i++) {
        stack_entry.unk10[i] = arg3->unk10[i];
        stack_entry.unk20[i] = arg3->unk20[i];
        stack_entry.unk30[i] = arg3->unk30[i];
        stack_entry.unk40[i] = arg3->unk40[i];
    }
    
    func_00215E10(arg0, var_18, sp50, &stack_entry, 
                  (u8 *)arg3 + 0x20, (u8 *)arg3 + 0x30, (u8 *)arg3 + 0x40,
                  (u8 *)arg3 + 0x50, arg3->unk0, arg3->unk4);
}
