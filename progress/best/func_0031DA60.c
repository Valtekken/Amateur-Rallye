typedef struct {
    u32 *buf;
    u32 *buf_alloc;
    s32  cap;
    s32  count;
    s32  field_10;
} Packet;

typedef struct {
    u32 *begin;
    u32 *end;
    u32 *end_cap;
} PtrList;

typedef struct {
    u8      pad_00[0x14];
    Packet *pkt;
    u8      pad_18[0x1C];
    s32     field_34;
} Ctx;

extern void     func_003F931C(u32 *dst, u32 *src, s32 nbytes);
extern void     func_001D7D00(PtrList *l, s32 *v);
extern u32     *D_002AD5A8(s32 size);
extern void     D_002AD530(void *p);
extern PtrList  D_0042DB58;
extern u32      D_0043C000;
extern u8       D_2248[];

void func_0031DA60(void *arg0, u32 arg1, s32 arg2)
{
    Ctx *ctx = (Ctx *)arg0;
    volatile Packet *pkt = ctx->pkt;

    if ((pkt->cap - pkt->count) < 8) {
        s32 needed = pkt->count + 0x28;
        s32 i = 0;
        s32 shift;
        s32 newcap;
        u32 *newbuf;
        u32  aligned;

        D_0043C000 = pkt->field_10;

        if (1 < needed) {
            while ((1 << ++i) < needed)
                ;
        }

        shift   = 1 << i;
        newcap  = shift - 0x20;
        newbuf  = D_002AD5A8(shift * 4);
        aligned = ((u32)newbuf + 0x7F) & ~0x7Fu;

        if (pkt->count > 0) {
            func_003F931C((u32 *)aligned, pkt->buf, pkt->count * 4);
        }

        if (pkt->buf_alloc) {
            D_002AD530(pkt->buf_alloc);
        }
        pkt->buf_alloc = newbuf;
        pkt->buf       = (u32 *)aligned;
        pkt->cap       = newcap;
        D_0043C000     = 0;
    }

    pkt->buf[pkt->count++] = 0x30000000u | ((u32)arg2 << 2);

    {
        PtrList *l = &D_0042DB58;
        s32 val = ctx->pkt->count;
        if (l->end == l->end_cap) {
            func_001D7D00(l, &val);
        } else {
            if (l->end)
                *l->end = val;
            l->end++;
        }
    }

    pkt->buf[pkt->count++] = arg1;
    pkt->buf[pkt->count++] = 0x01000404u;
    pkt->buf[pkt->count++] = 0x6C008000u | ((u32)arg2 << 18);

    ctx->field_34 = ctx->pkt->count;

    pkt->buf[pkt->count++] = 0x10000000u;
    pkt->buf[pkt->count++] = 0;
    pkt->buf[pkt->count++] = 0x14000000u | (((u32)D_2248) >> 3);
    pkt->buf[pkt->count++] = 0;
}
