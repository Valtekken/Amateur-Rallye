typedef struct {
    char pad0[0x40];
    s32 *base;
    u32 pad1[2];
    u32 limit;
} HDR;

void func_002D2DA8(void *p_) {
    HDR *h = (HDR *)p_;
    u32 *cur = (u32 *)((u8 *)h + 0x4C);
    u32 *c = cur;

    if (h->limit == cur[1])
        return;
    do {
        u16 idx = *(u16 *)((u8 *)c[1] - 2);
        h->base[idx] = -1;
        c[1] -= 2;
    } while (h->limit != c[1]);
}
