typedef struct {
    f32 f[11];
    u32 w;
} Elem;

typedef struct {
    Elem *begin;
    Elem *cur;
    Elem *end;
} Vec;

extern void *D_0040E618;

extern void *func_002B1FC0(s32 bytes);
extern void *func_003D2910(s32 bytes);
extern void *func_00152D28(s32 a0);
extern void  func_002B2028(void *p);
extern Elem *func_0033F588(Elem *src_begin, Elem *src_end, Elem *dst, s32 tag);

void func_0033F628(Vec *v, Elem *pos, const Elem *val)
{
    Elem *finish = v->cur;
    Elem *v_end = v->end;

    if (finish != v_end) {
        Elem *v_begin = v->begin;
        Elem *saved_pos = pos;
        const Elem *saved_val = val;

        if (finish != 0) {
            finish->f[0] = finish[-1].f[0];
            finish->f[1] = finish[-1].f[1];
            finish->f[2] = finish[-1].f[2];
            finish->f[3] = finish[-1].f[3];
            finish->f[4] = finish[-1].f[4];
            finish->f[5] = finish[-1].f[5];
            finish->f[6] = finish[-1].f[6];
            finish->f[7] = finish[-1].f[7];
            finish->f[8] = finish[-1].f[8];
            finish->f[9] = finish[-1].f[9];
            finish->f[10] = finish[-1].f[10];
            finish->w = finish[-1].w;
        }
        v->cur = finish + 1;

        s32 count = (s32)((finish - 1) - saved_pos);
        Elem *dst_elem = finish - 1;
        Elem *src_elem = dst_elem - 1;
        while (count > 0) {
            dst_elem->f[0] = src_elem->f[0];
            dst_elem->f[1] = src_elem->f[1];
            dst_elem->f[2] = src_elem->f[2];
            dst_elem->f[3] = src_elem->f[3];
            dst_elem->f[4] = src_elem->f[4];
            dst_elem->f[5] = src_elem->f[5];
            dst_elem->f[6] = src_elem->f[6];
            dst_elem->f[7] = src_elem->f[7];
            dst_elem->f[8] = src_elem->f[8];
            dst_elem->f[9] = src_elem->f[9];
            dst_elem->f[10] = src_elem->f[10];
            dst_elem->w = src_elem->w;
            dst_elem = src_elem;
            src_elem--;
            count--;
        }

        saved_pos->f[0] = saved_val->f[0];
        saved_pos->f[1] = saved_val->f[1];
        saved_pos->f[2] = saved_val->f[2];
        saved_pos->f[3] = saved_val->f[3];
        saved_pos->f[4] = saved_val->f[4];
        saved_pos->f[5] = saved_val->f[5];
        saved_pos->f[6] = saved_val->f[6];
        saved_pos->f[7] = saved_val->f[7];
        saved_pos->f[8] = saved_val->f[8];
        saved_pos->f[9] = saved_val->f[9];
        saved_pos->f[10] = saved_val->f[10];
        saved_pos->w = saved_val->w;
        return;
    }

    Elem *v_begin = v->begin;
    s32 old_size = (s32)(finish - v_begin);
    s32 new_len  = (old_size != 0) ? (old_size * 2) : 1;
    s32 bytes    = new_len * 0x30;
    Elem *new_buf;

    if (bytes != 0) {
        new_buf = (Elem *)func_002B1FC0(bytes);
        if (new_buf == 0)
            new_buf = (Elem *)func_003D2910(bytes);
    } else {
        if (*(void **)((char *)&D_0040E618 - 4)) {
            new_buf = (Elem *)*(void **)((char *)&D_0040E618 - 4);
            *(void **)((char *)&D_0040E618 - 4) = *(void **)*(void **)((char *)&D_0040E618 - 4);
        } else {
            new_buf = (Elem *)func_00152D28(0);
        }
    }

    Elem *p = func_0033F588(v_begin, pos, new_buf, 0);

    if (p != 0) {
        p->f[0] = val->f[0];
        p->f[1] = val->f[1];
        p->f[2] = val->f[2];
        p->f[3] = val->f[3];
        p->f[4] = val->f[4];
        p->f[5] = val->f[5];
        p->f[6] = val->f[6];
        p->f[7] = val->f[7];
        p->f[8] = val->f[8];
        p->f[9] = val->f[9];
        p->f[10] = val->f[10];
        p->w = val->w;
    }

    Elem *new_finish = func_0033F588(pos, finish, p + 1, 0);

    s32 cap = (s32)(v_end - v_begin);
    if (cap != 0) {
        if (cap * 0x30 != 0) {
            func_002B2028(v_begin);
        } else {
            *(void **)v_begin = *(void **)((char *)&D_0040E618 - 4);
            *(void **)((char *)&D_0040E618 - 4) = v_begin;
        }
    }

    v->begin = new_buf;
    v->cur   = new_finish;
    v->end   = new_buf + new_len;
}
