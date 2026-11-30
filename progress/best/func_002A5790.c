typedef unsigned char u8;
typedef unsigned int  u32;
typedef int           s32;

extern void  func_003F93CC(void *dst, void *src, s32 n);
extern u8   *func_002B1FC0(u32 n);   /* nothrow new */
extern u8   *func_003D2910(u32 n);   /* throwing new */
extern u8   *func_00152D28(u8 *p);
extern void  func_002B2028(void *p);

extern u32 D_0040E618;

/* Free-list head sits just before D_0040E618 (likely a separate symbol
   adjacent in the data section; referenced here as &sym - 4). */
#define FREE_HEAD (*(u32 *)((u8 *)&D_0040E618 - 4))

void func_002A5790(void *a0, void *a1, void *a2)
{
    u8  *a   = (u8 *)a0;
    s32 *pos = (s32 *)a1;
    s32 *vp  = (s32 *)a2;
    s32 *end = *(s32 **)(a + 4);
    s32 *cap = *(s32 **)(a + 8);

    if (end != cap) {
        /* has spare capacity */
        if (end) {
            *end = *(end - 1);
        }
        end = *(s32 **)(a + 4);
        {
            s32 size = ((end - 1) - pos) * 4;
            s32 v    = *vp;
            *(s32 **)(a + 4) = end + 1;
            func_003F93CC((u8 *)end - size, pos, size);
            *pos = v;
        }
        return;
    }

    /* realloc path */
    {
        u8  *begin     = *(u8 **)(a + 0);
        u32  count     = ((u8 *)end - begin) / 4;
        u32  new_bytes = (count ? count * 2 : 1) * 4;
        u8  *new_buf;
        u8  *new_pos;
        u8  *new_end;

        if (new_bytes) {
            new_buf = func_002B1FC0(new_bytes);
            if (!new_buf) {
                new_buf = func_003D2910(new_bytes);
            }
        } else {
            u32 head = FREE_HEAD;
            if (head) {
                new_buf   = (u8 *)head;
                FREE_HEAD = *(u32 *)new_buf;
            } else {
                new_buf = func_00152D28(0);
            }
        }

        {
            s32 head_bytes = (u8 *)pos - begin;
            s32 head_size  = (head_bytes / 4) * 4;
            func_003F93CC(new_buf, begin, head_size);
            new_pos = new_buf + head_bytes;
        }

        if (new_pos) {
            *(u32 *)new_pos = *(u32 *)vp;
        }

        {
            u8  *e        = *(u8 **)(a + 4);
            s32  tail_sz  = (s32)(e - (u8 *)pos);
            new_end       = new_pos + 4 + tail_sz;
            func_003F93CC(new_pos + 4, pos, (tail_sz / 4) * 4);
        }

        {
            u8  *old_begin = *(u8 **)(a + 0);
            u8  *old_cap   = *(u8 **)(a + 8);
            u32  old_count = (old_cap - old_begin) / 4;
            u32  old_bytes = old_count * 4;
            if (old_count) {
                if (old_bytes) {
                    func_002B2028(old_begin);
                } else {
                    *(u32 *)old_begin = FREE_HEAD;
                    FREE_HEAD        = (u32)old_begin;
                }
            }
            *(u8 **)(a + 4) = new_end;
            *(u8 **)(a + 8) = new_buf + new_bytes;
            *(u8 **)(a + 0) = new_buf;
        }
    }
}
