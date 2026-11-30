typedef struct {
    f32 f[11];   /* 0x00-0x28 */
    u32 w;       /* 0x2C */
} Elem0033F628;

typedef struct {
    Elem0033F628 *begin;   /* 0x00 */
    Elem0033F628 *cur;     /* 0x04 */
    Elem0033F628 *end;     /* 0x08 */
} Vec0033F628;

extern Elem0033F628 *D_0040E618[];
extern Elem0033F628 *func_002B1FC0(s32 bytes);
extern Elem0033F628 *func_003D2910(s32 bytes);
extern Elem0033F628 *func_00152D28(s32 arg0);
extern void func_002B2028(void *p);
extern Elem0033F628 *func_0033F588(Elem0033F628 *src_begin, Elem0033F628 *src_end, Elem0033F628 *dst, s32 arg3);

void func_0033F628(Vec0033F628 *v, Elem0033F628 *pos, const Elem0033F628 *val) {
    Elem0033F628 *finish = v->cur;
    Elem0033F628 tmp;

    if (finish != v->end) {
        if (finish != 0) {
            *finish = finish[-1];
        }
        v->cur = finish + 1;

        tmp = *val;

        {
            s32 count = (s32)(finish - 1 - pos);
            Elem0033F628 *dst = finish - 1;
            while (count > 0) {
                *dst = dst[-1];
                dst--;
                count--;
            }
        }

        *pos = tmp;
        return;
    }

    {
        s32 old_size = (s32)(finish - v->begin);
        s32 len = (old_size != 0) ? old_size * 2 : 1;
        s32 alloc_bytes = len * 0x30;
        Elem0033F628 *new_buf;
        Elem0033F628 *p;
        Elem0033F628 *new_finish;
        Elem0033F628 **pool = &D_0040E618[-1];
        s32 cap;

        if (alloc_bytes != 0) {
            new_buf = func_002B1FC0(alloc_bytes);
            if (new_buf == 0) {
                new_buf = func_003D2910(alloc_bytes);
            }
        } else {
            if (*pool != 0) {
                new_buf = *pool;
                *pool = *(Elem0033F628 **)new_buf;
            } else {
                new_buf = func_00152D28(0);
            }
        }

        p = func_0033F588(v->begin, pos, new_buf, 0);

        if (p != 0) {
            *p = *val;
        }

        new_finish = func_0033F588(pos, finish, p + 1, 0);

        cap = (s32)(v->end - v->begin);
        if (cap != 0) {
            if (cap * 0x30 != 0) {
                func_002B2028(v->begin);
            } else {
                *(Elem0033F628 **)v->begin = *pool;
                *pool = v->begin;
            }
        }

        v->cur = new_finish;
        v->begin = new_buf;
        v->end = new_buf + len;
    }
}
