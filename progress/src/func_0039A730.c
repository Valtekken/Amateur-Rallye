typedef struct { u32 a, b; } Item;
typedef struct { Item *begin, *end, *cap; } Vector;

extern s32 func_0039A190(s32, s32, s32);
extern s32 func_0039A328(s32, s32, s32);
extern s32 func_0039A528(s32, s32, s32);
extern void func_002C64C8(s32, s32, s32);
extern s32 func_003A6A30(s32);
extern u32 *func_00395D88(u32 *, u32 *);
extern s32 func_0039A610(s32, s32);
extern void func_003A6AD8(s32, s32);
extern void func_0039A6D0(s32, s32, s32);

void func_0039A730(register Vector *v, Item *pos, u32 n, Item *x)
{
    register s32 e;
    register s32 os;
    register s32 l;
    if (n != 0) {
        if ((u32)(v->cap - v->end) >= n) {
            Item x_copy = *x;
            s32 elems_after;
            Item *old_finish;
            e = v->end - pos;
            elems_after = e;
            old_finish = v->end;
            if (elems_after > n) {
                func_0039A190(v->end - n, v->end, v->end);
                v->end += n;
                func_0039A328(pos, old_finish - n, old_finish);
                func_002C64C8(pos, pos + n, &x_copy);
            } else {
                func_0039A528(v->end, n - elems_after, &x_copy);
                v->end += n - elems_after;
                func_0039A190(pos, old_finish, v->end);
                v->end += elems_after;
                func_002C64C8(pos, old_finish, &x_copy);
            }
        } else {
            s32 old_size;
            s32 len;
            Item *new_start;
            Item *new_finish;
            os = func_003A6A30(v);
            old_size = os;
            l = old_size + *func_00395D88(&old_size, &n);
            len = l;
            new_start = func_0039A610(v, len);
            new_finish = new_start;
            new_finish = func_0039A190(v->begin, pos, new_start);
            new_finish = func_0039A528(new_finish, n, x);
            new_finish = func_0039A190(pos, v->end, new_finish);
            func_003A6AD8(v->begin, v->end);
            func_0039A6D0(v, v->begin, v->cap - v->begin);
            v->begin = new_start;
            v->end = new_finish;
            v->cap = new_start + len;
        }
    }
}
