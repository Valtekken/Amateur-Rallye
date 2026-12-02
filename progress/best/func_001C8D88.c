typedef struct { f32 key; u32 v; } __attribute__((packed)) E8;
extern void func_001C8C10(void *, s32, s32, E8);

void func_001C8D88(u8 *base, u8 *end) {
    E8 tmp;
    E8 val;
    u8 *first;
    u8 *last;
    u8 *base2;
    u8 *p;
    s32 bytes;

    first = base;
    last = end;
    if (((s32)(last - first)) >> 3 < 2) return;
    bytes = (s32)(end - base);
    base2 = base;
    p = last;
    do {
        p -= 8;
        bytes -= 8;
        tmp = *(E8 *)p;
        val = tmp;
        *(E8 *)p = *(E8 *)base2;
        func_001C8C10(base2, 0, bytes >> 3, val);
        last -= 8;
    } while (((s32)(last - first)) >> 3 >= 2);
}
