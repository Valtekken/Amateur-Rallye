typedef struct {
    u32 *begin;
    u32 *finish;
    u32 *cap;
} Vec;

extern u32 *func_001D9F10(u32 *first, u32 *last, u32 *dst, u32 tag); /* move */
extern u32 *func_001D9A60(u32 *dst, s32 count, u32 *val, u32 tag);   /* fill */
extern void  func_001D9A28(u32 *first, u32 *last, u32 *val);          /* fill range */
extern u32  *func_002B1FC0(s32 size);
extern u32  *func_003D2910(s32 size);
extern void  func_002B2028(void *p);
extern u32  *func_00152D28(u32 a0);

extern u32 D_0040E618;
#define FREE_HEAD (*(u32 *)((char *)&D_0040E618 - 4))

void func_00389798(Vec *v, u32 *pos, s32 n, const u32 *val)
{
    s32 available;
    s32 tail;
    u32 x_copy;
    u32 *old_finish;

    if (n == 0)
        return;

    available = (s32)(v->cap - v->finish);

    /* ---------- slow path: need to reallocate ---------- */
    if (available < n) {
        u32 size     = (u32)(v->finish - v->begin);
        u32 new_size = size + ((size > (u32)n) ? size : (u32)n);
        u32 *new_buf;
        u32 *p1, *p2, *p3;
        u32 bytes;

        if (new_size == 0) {
            new_buf = 0;
        } else {
            bytes = new_size * 4;
            if (bytes != 0) {
                new_buf = func_002B1FC0((s32)bytes);
                if (new_buf == 0)
                    new_buf = func_003D2910((s32)bytes);
            } else {
                /* freelist */
                if (FREE_HEAD) {
                    new_buf = (u32 *)FREE_HEAD;
                    FREE_HEAD = *new_buf;
                } else {
                    new_buf = func_00152D28(0);
                }
            }
        }

        p1 = func_001D9F10(v->begin, pos,       new_buf, 0);
        p2 = func_001D9A60(p1, n, (u32 *)val, 0);
        p3 = func_001D9F10(pos,     v->finish, p2,      0);

        /* destroy old range (trivial destructor) */
        /* (empty loop in assembly) */

        /* deallocate old buffer */
        {
            u32 cnt = (u32)(v->cap - v->begin);
            if (cnt != 0) {
                bytes = cnt * 4;
                if (bytes != 0) {
                    func_002B2028(v->begin);
                } else {
                    *(u32 *)v->begin = FREE_HEAD;
                    FREE_HEAD = (u32)v->begin;
                }
            }
        }

        v->begin  = new_buf;
        v->finish = p3;
        v->cap    = new_buf + new_size;
        return;
    }

    /* ---------- fast path: enough capacity ---------- */
    x_copy = *val;
    tail   = (s32)(v->finish - pos);

    if (tail > n) {
        /* make room by moving the tail right */
        func_001D9F10(v->finish - n, v->finish, v->finish, 0);
        v->finish += n;

        /* shift the middle part left-to-right (overlapping) */
        {
            u32 *src = v->finish - n;
            u32 *dst = v->finish;
            s32  cnt = tail - n;
            while (cnt > 0) {
                --src;
                --dst;
                *dst = *src;
                --cnt;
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
