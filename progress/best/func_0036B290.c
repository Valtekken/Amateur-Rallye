typedef struct { s32 w[6]; } Elem;          /* 24 bytes */
typedef struct { Elem *begin; Elem *end; Elem *cap; } Vec;

extern s32 D_0040E618[];
extern u32 func_00152D28(s32, void *);
extern u32 func_002B1FC0(s32);
extern void func_002B2028(void *);
extern u32 func_002C5160(u32, u32, u32, s32);
extern u32 func_003D2910(s32);
extern void *memcpy(void *, const void *, unsigned int);

#define ESZ 0x18

void func_0036B290(Vec *vec, Elem *pos, Elem *src)
{
    Elem *end = vec->end;
    if (end != vec->cap) {
        /* insert into existing space */
        Elem tmp;
        s32 n;
        s32 i;
        if (end != 0) {
            memcpy(end, end - 1, ESZ);
        }
        vec->end = end + 1;
        memcpy(&tmp, src, ESZ);
        n = (end - 1) - pos;            /* element count to shift right */
        for (i = n; i > 0; i--) {
            memcpy(pos + i, pos + i - 1, ESZ);
        }
        memcpy(pos, &tmp, ESZ);
    } else {
        /* grow */
        Elem *begin = vec->begin;
        s32 diff = (s32)((u8 *)end - (u8 *)begin);
        s32 count = (s32)((u32)diff * 0xAAAAAAABu) >> 3;   /* /24 */
        s32 temp_19 = (count != 0) ? (count * 2) : 1;
        s32 bytes = temp_19 * ESZ;
        Elem *newbuf;
        Elem *oldbegin;
        Elem *p;
        u32 r1, r2, base;
        s32 oldcap_count;

        if (temp_19 != 0) {
            if (bytes != 0) {
                u32 r = func_002B1FC0(bytes);
                if (r != 0) { newbuf = (Elem *)(u32)r; }
                else { newbuf = (Elem *)(u32)func_003D2910(bytes); }
            } else {
                s32 fl = D_0040E618[-1];
                if (fl != 0) {
                    newbuf = (Elem *)(u32)fl;
                    D_0040E618[-1] = *(s32 *)(u32)fl;
                } else {
                    newbuf = (Elem *)(u32)func_00152D28(0, 0);
                }
            }
        } else {
            newbuf = 0;
        }

        r1 = func_002C5160((u32)vec->begin, (u32)pos, (u32)newbuf, 0);
        if (r1 != 0) {
            memcpy((void *)(u32)r1, src, ESZ);
        }
        base = (r1 != 0) ? r1 : (u32)newbuf;
        r2 = func_002C5160((u32)pos, (u32)(u32)vec->end, base + ESZ, 0);

        /* destroy old range */
        oldbegin = vec->begin;
        for (p = oldbegin; (u32)p < (u32)end; p = (Elem *)((u8 *)p + ESZ)) {
        }

        /* free old buffer */
        oldbegin = vec->begin;
        {
            s32 d2 = (s32)((u8 *)vec->cap - (u8 *)oldbegin);
            oldcap_count = (s32)((u32)d2 * 0xAAAAAAABu) >> 3;
        }
        if (oldcap_count != 0) {
            s32 obytes = oldcap_count * ESZ;
            if (obytes != 0) {
                func_002B2028(oldbegin);
            } else {
                s32 fl = D_0040E618[-1];
                *(s32 *)(u32)oldbegin = fl;
                D_0040E618[-1] = (s32)(u32)oldbegin;
            }
        }

        vec->end = (Elem *)(u32)r2;
        vec->begin = newbuf;
        vec->cap = (Elem *)((u8 *)newbuf + temp_19 * ESZ);
    }
}
