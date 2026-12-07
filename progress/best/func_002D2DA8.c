typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

void func_002D2DA8(void *p) {
    u8 *endptr = (u8 *)p + 0x4C;
    u32 limit = *(u32 *)((u8 *)p + 0x4C);
    u32 n = *(u32 *)(endptr + 4);
    if (n == limit)
        return;
    {
        s32 m1 = -1;
        do {
            u16 idx;
            n = *(u32 *)(endptr + 4);
            idx = *(u16 *)(n - 2);
            *(s32 *)((u8 *)*(void **)((u8 *)p + 0x40) + ((u32)idx << 2)) = m1;
            n = *(u32 *)(endptr + 4);
            n -= 2;
            *(u32 *)(endptr + 4) = n;
        } while (*(u32 *)((u8 *)p + 0x4C) != n);
    }
}
