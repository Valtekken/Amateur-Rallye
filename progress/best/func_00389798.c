typedef struct {
    u32 *begin;
    u32 *finish;
    u32 *cap;
} Vec;

extern u32 *func_001D9F10(u32 *first, u32 *last, u32 *dst, u32 tag);
extern u32 *func_001D9A60(u32 *dst, s32 count, u32 *val, u32 tag);
extern void func_001D9A28(u32 *first, u32 *last, u32 *val);
extern u32 *func_002B1FC0(s32 size);
extern u32 *func_003D2910(s32 size);
extern void func_002B2028(void *p);
extern u32 *func_00152D28(u32 *p);
extern u32  D_0040E618;
#define FREE_HEAD (*(u32 *)((u8 *)&D_0040E618 - 4))

void func_00389798(Vec *v, u32 *pos, s32 n, const u32 *val)
{
    s32 tail;
    u32 *old_finish;

    if (n == 0)
        return;

    if ((s32)(v->cap - v->finish) < n) {
        /* realloc path */
        u32 size    = (u32)(v->finish - v->begin);
        u32 newsize = size + (size > (u32)n ? size : (u32)n);
        u32 *new_buf;
        u32 *nf1, *nf2, *nf3;

        if (newsize != 0) {
            u32 bytes = newsize * 4;
            if (bytes != 0) {
                new_buf = func_002B1FC0((s32)bytes);
                if (!new_buf)
                    new_buf = func_003D2910((s32)bytes);
            } else {
                u32 head = FREE_HEAD;
                if (head) { new_buf = (u32 *)head; FREE_HEAD = *new_buf; }
                else      { new_buf = func_00152D28(0); }
            }
        } else {
            new_buf = 0;
        }

        nf1 = func_001D9F10(v->begin, pos, new_buf, 0);
        nf2 = func_001D9A60(nf1, n, (u32 *)val, 0);
        nf3 = func_001D9F10(pos, v->finish, nf2, 0);

        /* _Destroy(v->begin, v->finish) — trivial-destructor loop */
        { u32 *p; for (p = v->begin; p < v->finish; ++p) { } }

        /* _M_deallocate(v->begin, cap - begin) */
        {
            u32 cnt = (u32)(v->cap - v->begin);
            if (cnt != 0) {
                u32 bytes = cnt * 4;
                if (bytes != 0) {
                    func_002B2028(v->begin);
                } else {
                    *(u32 *)v->begin = FREE_HEAD;
                    FREE_HEAD = (u32)v->begin;
                }
            }
        }

        v->finish = nf3;
        v->cap    = new_buf + newsize;
        v->begin  = new_buf;
        return;
    }

    {
        u32 x_copy = *val;
        tail = (s32)(v->finish - pos);

        if (tail > n) {
            func_001D9F10(v->finish - n, v->finish, v->finish, 0);
            v->finish += n;

            {
                u32 *src = v->finish - n;
                u32 *dst = v->finish;
                s32  cnt = tail - n;
                while (cnt > 0) {
                    src--;
                    dst--;
                    *dst = *src;
                    cnt--;
                }
            }

            func_001D9A28(pos, pos + n, &x_copy);
        } else {
            old_finish = v->finish;
            func_001D9A60(v->finish, n - tail, &x_copy, 0);
            v->finish += n - tail;
            func_001D9F10(pos, old_finish, v->finish, 0);
            v->finish += tail;
            func_001D9A28(pos, old_finish, &x_copy);
        }
    }
}
