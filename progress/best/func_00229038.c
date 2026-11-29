typedef struct {
    void *unk0;
    void *unk10;
} ListNode;

typedef struct {
    f32 unk0, unk4, unk8, unkC;
} Plane4;

extern void *D_0040E618;
extern void func_0026FE08(void *, void **, void *);
extern void func_00204C08(void *, void *, f32 *, f32 *);
extern void func_002B2028(void *, void *);

s32 func_00229038(void *arg0, Plane4 *arg1) {
    void *sp0 = NULL;
    void *sp4 = NULL;
    s32 sp8 = 0;
    void *node = *(void **)((u8 *)arg0 + 0x10);
    Plane4 *plane = arg1;
    s32 count = 0;
    s32 i = 0;
    s32 j = 0;
    void *elem_i = NULL;
    s32 temp_2 = 0;
    s32 temp_2_2 = 0;
    f32 sp20, sp24, sp28, sp30, sp34, sp38;
    f32 f4, f5, f6, f3, f20, f0;
    volatile char pad[0x30];
    
    // Build array from linked list
    if (node != NULL) {
        do {
            if (sp4 != (void *)sp8) {
                if (sp4 != NULL) {
                    *(void **)sp4 = *(void **)node;
                }
                sp4 = (void *)((u8 *)sp4 + 4);
            } else {
                func_0026FE08(sp0, &sp4, node);
            }
            node = *(void **)((u8 *)node + 0x10);
        } while (node != NULL);
    }
    
    i = 0;
    count = ((u8 *)sp4 - (u8 *)sp0) >> 2;
    if (count > 0) {
        while (1) {
            j = i + 1;
            elem_i = *(void **)((u8 *)sp0 + i * 4);
            
            if (j < count) {
                while (1) {
                    sp20 = 0.0f; sp24 = 0.0f; sp28 = 0.0f; sp30 = 0.0f; sp34 = 0.0f; sp38 = 0.0f;
                    func_00204C08(elem_i, *(void **)((u8 *)sp0 + j * 4), &sp20, &sp30);
                    
                    f4 = plane->unk0;
                    f5 = plane->unk4;
                    f6 = plane->unk8;
                    f3 = plane->unkC;
                    f20 = 0.01f;
                    
                    f0 = f4 * sp20 + f5 * sp24 + f6 * sp28 + f3;
                    if (fabsf(f0) < f20) {
                        f0 = f4 * sp30 + f5 * sp34 + f6 * sp38;
                        if (fabsf(f0) < f20) {
                            temp_2 = ((u8 *)sp8 - (u8 *)sp0) >> 2;
                            if (temp_2 != 0) {
                                if (temp_2 * 4 == 0) {
                                    *(void **)sp0 = *(void **)((u8 *)&D_0040E618 - 4);
                                    *(void **)((u8 *)&D_0040E618 - 4) = sp0;
                                    return 1;
                                }
                                func_002B2028(sp0, 0);
                                return 1;
                            }
                            return 1;
                        }
                    }
                    
                    j++;
                    if (j >= count) break;
                }
            }
            
            i = j;
            if (i >= count) break;
        }
    }
    
    temp_2_2 = ((u8 *)sp8 - (u8 *)sp0) >> 2;
    if (temp_2_2 != 0) {
        if (temp_2_2 * 4 != 0) {
            func_002B2028(sp0, sp0);
        } else {
            *(void **)sp0 = *(void **)((u8 *)&D_0040E618 - 4);
            *(void **)((u8 *)&D_0040E618 - 4) = sp0;
        }
    }
    return 0;
}
