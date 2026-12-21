void func_003F9590(void *, void *);
void func_003F9598(void *);
void *func_003F8A30(void *, void *, s32);
void func_003F931C(void *dest, const void *src, s32 n);
void func_003F79D0(void *arg0, void *arg1);

extern u32 D_004404E0[];

void *func_003F9728(void *arg0, void *arg1, s32 arg2) {
    void *block;
    s32 sz;
    s32 min_sz;
    u32 *list;
    void *next;
    u32 size;

    if (arg1 == 0) {
        return func_003F8A30(arg0, 0, arg2);
    }

    func_003F9590(arg0, arg2);
    block = (char *)arg1 - 8;
    size = *(u32 *)((char *)block + 4);
    sz = size & 0xFFFFFFFC;
    min_sz = arg2 + 0x13;
    if ((u32)min_sz < 0x1F) {
        min_sz = 0x10;
    } else {
        min_sz = min_sz & 0xFFFFFFF0;
    }

    list = &D_004404E0[2];
    if ((u32)sz < (u32)min_sz) {
        return func_003F8A30(arg0, arg1, arg2);
    }

    next = (char *)block + sz;
    if (next != (void *)list[0]) {
        /* incomplete */
    }

    return func_003F8A30(arg0, arg1, arg2);
}
