typedef struct Block { s32 hdr; u32 size; s32 flag; s32 zero; } Block;

void *func_002B1FC0(u32, u32);
void *func_003D2910(u32);
void *func_003D2B48(s32, u32);
void func_003F931C(void *, void *, s32);
extern u32 D_00437E18[];

void *func_003CD828(s32 *arg0) {
    u32 size = *arg0 + 1;
    u32 cap = 0x10;
    u32 total;
    u32 req;
    Block *blk;
    void *ret;
    while (cap < size) cap <<= 1;
    total = cap + 0x10;
    req = cap + 0x17;
    if (total >= 0x81) {
        void *r = func_002B1FC0(total, req);
        if (r == 0) blk = (Block *)func_003D2910(total);
        else blk = (Block *)r;
    } else {
        u32 **head = (u32 **)((char *)D_00437E18 + ((req >> 3) - 1) * 4);
        u32 *b = *head;
        if (b == 0) {
            blk = (Block *)func_003D2B48(req & 0xFFFFFFF8, req);
        } else {
            *head = (u32 *)*b;
            blk = (Block *)b;
        }
    }
    blk->flag = 1;
    blk->zero = 0;
    blk->size = cap;
    {
        s32 n = *arg0;
        ret = (char *)blk + 0x10;
        if (n) func_003F931C(ret, arg0 + 4, n);
        blk->hdr = n;
    }
    return ret;
}
