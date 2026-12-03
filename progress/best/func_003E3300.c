typedef struct {
    /* 0x00 */ u16 *out;
    /* 0x04 */ s32  offset;     // byte shift amount for qfsrv
    /* 0x08 */ s32  rows;
    /* 0x0C */ s32  extra;      // 0 or non-zero → do one extra inner loop
    /* 0x10 */ s32  stride;     // bytes to advance a/b each row
    /* 0x14 */ u8  *a;
    /* 0x18 */ u8  *b;
} Blend;

void func_003E3300(Blend *p)
{
    u8  *a   = p->a;
    u8  *b   = p->b;
    u16 *out = p->out;
    s32  stride = p->stride;
    s32  pass, extra, row, i;

    /* two vertical passes (the $12 loop) */
    for (pass = 0; pass < 2; pass++) {

        /* extra = 0, then maybe 1 if p->extra != 0 */
        for (extra = 0; extra < 1 + (p->extra != 0); extra++) {

            for (row = p->rows; row > 0; row--) {
                /* load 8 bytes from a and 8 bytes from b → 16 bytes */
                u8 v[16];
                for (i = 0; i < 8; i++) {
                    v[i]     = a[i];
                    v[i + 8] = b[i];
                }

                /* average neighbouring bytes with rounding
                   (the qfsrv + pextlb + paddh + psrlh sequence) */
                for (i = 0; i < 8; i++) {
                    s32 idx = (i + p->offset) & 15;
                    u16 avg = (v[idx] + v[(idx + 1) & 15] + 1) >> 1;
                    out[i] = avg;
                }

                a   += stride;
                b   += stride;
                out  = (u16 *)((u8 *)out + stride * 2);   /* 16-bit destination */
            }

            /* after a block of rows, skip 320 bytes (one PS2 line) */
            a += 0x140;
            b += 0x140;
        }

        /* second pass starts 64 bytes later in each buffer */
        a   = p->a + 0x40;
        b   = p->b + 0x40;
        out = p->out + 0x40;          /* 64 halfwords = 128 bytes */
    }
}
