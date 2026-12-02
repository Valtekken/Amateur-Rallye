typedef struct __attribute__((packed)) {
    u8 pad[2];
    u16 count;
    u32 base;
} Header;

void func_002BFEF8(s32 *arg0, s32 off) {
    Header *h = (Header *)arg0[5];
    u32 *n = (u32 *)h->base;
    u32 *end = n + h->count * 4;
    
    while (n < end) {
        if (n[0]) n[0] += off;
        if (n[1]) n[1] += off;
        if (n[2]) n[2] += off;
        if (n[3]) n[3] += off;
        n += 4;
    }
}
