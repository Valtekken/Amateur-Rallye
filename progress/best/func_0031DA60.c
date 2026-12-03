typedef struct { u32 *data; void *allocation; int capacity, count, tag; } Packet;

typedef struct { u32 *begin, *end, *end_cap; } PtrList;

typedef struct { s32 f00; void *f04; s32 f08, f0c; void *f10; Packet *pkt; s32 f18; f32 f20[5]; s32 f34; } Ctx;

extern void func_003F931C(u32 *, u32 *, int);
extern void func_001D7D00(PtrList *, s32 *);
extern u32 *D_002AD5A8(int);
extern void D_002AD530(void *);
extern PtrList D_0042DB58;
extern u32 D_0043C000;
extern u8 D_2248[];

void func_0031DA60(Ctx *ctx, u32 arg1, s32 arg2)
{
    Packet *p = ctx->pkt;
    int n = p->count;
    u32 v = (u32)arg2 << 2;
    if (p->capacity - n < 8) {
        unsigned want = n + 0x28;
        int shift = 0, size, capacity;
        void *raw;
        u32 *aligned;
        D_0043C000 = p->tag;
        while ((1u << shift) < want) shift++;
        size = 1 << shift;
        capacity = size - 0x20;
        raw = D_002AD5A8(size * 4);
        aligned = (u32 *)(((u32)raw + 127) & ~127);
        if (p->count > 0) func_003F931C(aligned, p->data, p->count * 4);
        if (p->allocation) D_002AD530(p->allocation);
        p->allocation = raw;
        p->data = aligned;
        p->capacity = capacity;
        D_0043C000 = 0;
        n = p->count;
        p = ctx->pkt;
    }
    p->data[p->count++] = 0x30000000 | v;
    {
        PtrList *l = &D_0042DB58;
        int val = p->count;
        if (l->end == l->end_cap) func_001D7D00(l, &val);
        else { if (l->end) *l->end = val; l->end++; }
    }
    p->data[p->count++] = arg1;
    p->data[p->count++] = 0x01000404;
    p->data[p->count++] = 0x6C008000 | ((u32)arg2 << 18);
    ctx->f34 = p->count;
    p->data[p->count++] = 0x10000000;
    p->data[p->count++] = 0;
    p->data[p->count++] = 0x14000000 | (((u32)D_2248) >> 3);
    p->data[p->count++] = 0;
}
