extern u8 D_0044E478[];
extern u32 D_0040E618[];

extern void *func_00152F00(void *start, void *end, u64 *key, int flags);
extern void *func_00152F58(void *array, s32 count, s32 *out);
extern void *func_002B1FC0(s32 size);
extern void *func_003D2910(s32 size);
extern void *func_00152D28(void *a, void *list);
extern void func_002B2028(void *a);

struct Node {
    struct Node *next;
    u16 key;
};

void func_00152F88(void *arg0, u32 arg1) {
    struct { s32 unk0; void *unk4; void *unk8; void *unkC; } *a;
    s32 n;
    volatile u64 key_slot;
    void *temp_2;
    u64 loaded;
    s32 var_2;
    volatile s32 sp28;
    s32 var_18;
    volatile void **sp0;
    volatile void **sp4;
    volatile void **sp8;
    void **new_array;
    void *f58_result;
    void *endptr;
    s32 i;
    void **start;
    void *element;
    u16 key;
    void *next;
    s32 rem;
    void *old_start;
    void *old_end;
    void *old_unkC;
    s32 old_n;
    s32 old_n_bytes;
    volatile char pad[0x40];

    a = (void *)arg0;
    n = (s32)((char *)a->unk8 - (char *)a->unk4);
    n = n >> 2;
    if ((u32)n < (u32)arg1) {
        key_slot = (u64)arg1;
        temp_2 = func_00152F00((void *)D_0044E478, (void *)(D_0044E478 + 0xE0), (u64 *)&key_slot, 0);
        if (temp_2 != (void *)(D_0044E478 + 0xE0)) {
            loaded = *(u64 *)temp_2;
        } else {
            loaded = *(u64 *)(D_0044E478 + 0xD8);
        }
        var_2 = (s32)loaded;
        if ((u32)n < (u32)var_2) {
            sp28 = 0;
            sp0 = 0;
            sp4 = 0;
            sp8 = 0;
            if (var_2 != 0) {
                var_18 = var_2 * 4;
                if (var_18 != 0) {
                    new_array = (void **)func_002B1FC0(var_18);
                    if (new_array == NULL) {
                        new_array = (void **)func_003D2910(var_18);
                    }
                } else {
                    if (D_0040E618[-1] != 0) {
                        new_array = (void **)(u32)D_0040E618[-1];
                        D_0040E618[-1] = *(u32 *)new_array;
                    } else {
                        new_array = (void **)func_00152D28(0, D_0040E618);
                    }
                }
                sp0 = (volatile void **)new_array;
                sp8 = (volatile void **)((char *)new_array + var_18);
            } else {
                var_18 = 0;
                new_array = 0;
                sp0 = 0;
                sp8 = 0;
            }
            f58_result = func_00152F58((void *)sp0, var_2, (s32 *)&sp28);
            sp4 = (volatile void **)f58_result;

            if (n != 0) {
                i = 0;
                start = (void **)a->unk4;
                do {
                    element = start[i];
                    if (element != NULL) {
                        key = ((struct Node *)element)->key;
                        do {
                            next = *(void **)element;
                            start[i] = next;
                            rem = (s32)((u32)key % (u32)var_2);
                            ((struct Node *)element)->next = (struct Node *)sp0[rem];
                            sp0[rem] = (volatile void *)element;
                            element = start[i];
                            if (element != NULL) {
                                key = ((struct Node *)element)->key;
                            }
                        } while (element != NULL);
                    }
                    i++;
                } while (i < n);
            }

            old_start = a->unk4;
            old_end = a->unk8;
            old_unkC = a->unkC;
            a->unk4 = (void *)sp0;
            a->unk8 = (void *)sp4;
            a->unkC = (void *)sp8;

            old_n = (s32)((char *)old_unkC - (char *)old_start);
            old_n = old_n >> 2;
            if (old_n != 0) {
                old_n_bytes = old_n * 4;
                if (old_n_bytes != 0) {
                    func_002B2028(old_start);
                } else {
                    *(u32 *)old_start = D_0040E618[-1];
                    D_0040E618[-1] = (u32)old_start;
                }
            }
        }
    }
}
