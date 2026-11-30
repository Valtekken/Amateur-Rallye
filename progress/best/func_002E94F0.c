/* Forward declarations */
extern void func_002B2028(void *, void *, s32);
extern s32 func_00151930(void *);
extern void func_00152720(void *, s32 *, s32 *);

/* Data structures matching assembly exactly */
typedef struct {
    s32 *indices;        /* +0x00 */
    s32 unk_04;
    s32 unk_08;
    s32 *unk_0C;         /* +0x0C */
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 entry_base;      /* +0x24 */
    s32 unk_28;
    s32 unk_2C;
    s32 count;           /* +0x30 */
    s32 vec[3];          /* +0x34 */
} S_D004262D0_t;

extern S_D004262D0_t D_004262D0;
extern s32 D_0040E618[16];
extern struct { s32 unk_00; s32 unk_04; s32 unk_08; s32 unk_0C; } D_0040E658;

/* 8-byte entry: ptr at +0, refcount at +4 */
typedef struct {
    s32 ptr;
    s32 refcount;
} S_Entry_t;

/* Header at -0x10 from ptr */
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 refcount;  /* +0x08 */
    s32 unk_0C;
} S_Header_t;

typedef struct {
    s16 unk_00;
    s32 idx;   /* +0x04 */
} S_Arg_t;

S_Arg_t *func_002E94F0(S_Arg_t *arg0, S_Arg_t *arg1) {
    s32 old_idx;
    s32 new_idx;
    s32 ref;
    s32 count;
    s32 moved_idx;
    s32 unkC_val;
    s32 hdr_ref;
    s32 new_ref;
    s32 stack_val;
    s32 stack_val2;
    s32 hdr_ref2;
    s32 new_ref2;
    s32 sp_ref;
    S_Entry_t *old_entry;
    S_Entry_t *last_entry;
    S_Entry_t *moved_entry;
    S_Entry_t *new_last_entry;
    S_Entry_t *new_entry;
    S_Header_t *moved_hdr;
    S_Header_t *last_hdr;
    S_Header_t *last_hdr2;
    S_Header_t *stack_hdr;
    S_Header_t *sp_hdr;
    s32 *vec_ptr;
    s32 *vec_end;
    s32 last_hdr_ptr;
    
    old_idx = arg0->idx;
    new_idx = arg1->idx;
    
    arg0->unk_00 = arg1->unk_00;
    
    if (old_idx != new_idx) {
        if (old_idx >= 0) {
            old_entry = (S_Entry_t *)D_004262D0.entry_base + D_004262D0.indices[old_idx];
            ref = old_entry->refcount - 1;
            old_entry->refcount = ref;
            
            if (ref == 0) {
                s32 sp10 = old_idx;
                count = D_004262D0.count - 1;
                moved_idx = D_004262D0.indices[old_idx];
                D_004262D0.count = count;
                
                if (moved_idx != count) {
                    last_entry = (S_Entry_t *)D_004262D0.entry_base + count;
                    moved_entry = (S_Entry_t *)D_004262D0.entry_base + moved_idx;
                    unkC_val = D_004262D0.unk_0C[count];
                    
                    if (last_entry != moved_entry) {
                        moved_hdr = (S_Header_t *)((u8 *)moved_entry->ptr - 0x10);
                        hdr_ref = moved_hdr->refcount - 1;
                        moved_hdr->refcount = hdr_ref;
                        
                        if (hdr_ref == 0) {
                            if (moved_hdr->unk_04 + 0x10 != 0) {
                                func_002B2028(moved_hdr, (void *)moved_entry->ptr, D_004262D0.entry_base);
                            } else {
                                *(s32 *)((u8 *)moved_entry->ptr - 0x10) = D_0040E618[0];
                                D_0040E618[0] = (s32)moved_hdr;
                            }
                        }
                        
                        last_hdr_ptr = last_entry->ptr;
                        last_hdr = (S_Header_t *)((u8 *)last_hdr_ptr - 0x10);
                        
                        if (last_hdr->unk_0C == 0) {
                            new_ref = last_hdr->refcount + 1;
                            last_hdr->refcount = new_ref;
                            moved_entry->ptr = new_ref;
                        } else {
                            moved_entry->ptr = func_00151930(last_hdr);
                        }
                    }
                    
                    moved_entry->refcount = last_entry->refcount;
                    D_004262D0.indices[unkC_val] = moved_idx;
                    D_004262D0.unk_0C[moved_idx] = unkC_val;
                }
                
                new_last_entry = (S_Entry_t *)D_004262D0.entry_base + D_004262D0.count;
                stack_val2 = 0;
                
                if (D_0040E658.unk_0C != 0) {
                    stack_val = func_00151930(&D_0040E658);
                } else {
                    stack_val = (s32)(&D_0040E658 + 0x10);
                    D_0040E658.unk_08 = D_0040E658.unk_08 + 1;
                }
                
                if (&stack_val != (s32 *)new_last_entry) {
                    last_hdr2 = (S_Header_t *)((u8 *)new_last_entry->ptr - 0x10);
                    hdr_ref2 = last_hdr2->refcount - 1;
                    last_hdr2->refcount = hdr_ref2;
                    
                    if (hdr_ref2 == 0) {
                        if (last_hdr2->unk_04 + 0x10 != 0) {
                            func_002B2028(last_hdr2, (void *)new_last_entry->ptr, D_004262D0.entry_base);
                        } else {
                            *(s32 *)((u8 *)new_last_entry->ptr - 0x10) = D_0040E618[0];
                            D_0040E618[0] = (s32)last_hdr2;
                        }
                    }
                    
                    stack_hdr = (S_Header_t *)((u8 *)stack_val - 0x10);
                    
                    if (stack_hdr->unk_0C == 0) {
                        new_ref2 = stack_hdr->refcount + 1;
                        stack_hdr->refcount = new_ref2;
                        new_last_entry->ptr = new_ref2;
                    } else {
                        new_last_entry->ptr = func_00151930(stack_hdr);
                    }
                }
                
                new_last_entry->refcount = stack_val2;
                
                sp_hdr = (S_Header_t *)((u8 *)&stack_val - 0x10);
                sp_ref = sp_hdr->refcount - 1;
                sp_hdr->refcount = sp_ref;
                
                if (sp_ref == 0) {
                    if (sp_hdr->unk_04 + 0x10 != 0) {
                        func_002B2028(sp_hdr, &stack_val, D_004262D0.entry_base);
                    } else {
                        stack_val = D_0040E618[0];
                        D_0040E618[0] = (s32)sp_hdr;
                    }
                }
                
                vec_ptr = D_004262D0.vec;
                vec_end = (s32 *)vec_ptr[1];
                
                if (vec_end != (s32 *)vec_ptr[2]) {
                    if (vec_end != 0) {
                        *vec_end = sp10;
                    }
                    vec_ptr[1] = (s32)(vec_end + 1);
                } else {
                    func_00152720(vec_ptr, vec_end, &sp10);
                }
            }
        }
        
        arg0->idx = new_idx;
        
        if (new_idx >= 0) {
            new_entry = (S_Entry_t *)D_004262D0.entry_base + D_004262D0.indices[new_idx];
            new_entry->refcount = new_entry->refcount + 1;
        }
    }
    
    return arg0;
}
