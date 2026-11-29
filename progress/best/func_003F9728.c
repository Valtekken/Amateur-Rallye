void func_003F9590(void);
void func_003F9598(void *);
void *func_003F8A30(s32, s32, s32, void *, void *, void *);
void func_003F931C(void *dest, const void *src, s32 n);
void func_003F79D0(void *arg0, void *arg1);

extern u32 D_004404E0[2];  /* +0 unk0, +4 binmap, +8 top */

void *func_003F9728(s32 arg0, void *arg1, s32 arg2) {
    s32 sz;
    s32 min_sz;
    u32 *list = (u32 *)&D_004404E0[2];
    void *block = (char *)arg1 - 8;
    u32 size = *(u32 *)((char *)block + 4);
    sz = size & 0xFFFFFFFC;
    min_sz = arg2 + 0x13;
    if (min_sz < 0x1F) {
        min_sz = 0x10;
    } else {
        min_sz = min_sz & 0xFFFFFFF0;
    }
    
    if ((u32)sz >= (u32)min_sz) {
        void *next = (char *)block + sz;
        if (next != (void *)*list) {
            u32 next_size = *(u32 *)((char *)next + 4);
            u32 next_sz = next_size & 0xFFFFFFFC;
            void *next_next = (char *)next + next_sz;
            u32 nn_size = *(u32 *)((char *)next_next + 4);
            if ((nn_size & 1) == 0) {
                /* next is free */
                u32 prev_size = *(u32 *)((char *)block + 0);
                void *prev = (char *)block - (prev_size & 0xFFFFFFFE);
                u32 prev_sz = *(u32 *)((char *)prev + 4) & 0xFFFFFFFC;
                if (prev == (void *)*list) {
                    /* coalesce with top */
                }
            }
        }
    }
    
    return func_003F8A30(arg0, arg2, 0, 0, 0, 0);
}
