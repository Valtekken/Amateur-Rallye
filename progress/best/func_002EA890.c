typedef struct { unsigned long long a, b, c; } E;
typedef struct { u8 *b, *e, *c; } V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int), *func_003D2910(int), *func_00152D28(int);
extern void func_002B2028(void*);
extern u8 *func_002C5160(u8*, u8*, u8*, int);
void func_002EA890(V *v, u8 *pos, u8 *src) {
    u8 *old_end, *alloc, *mid, *new_end;
    s32 size, cap, bytes, n;
    E tmp, *d, *s;
    old_end = v->e;
    if (old_end != v->c) {
        if (old_end != 0) ((E*)old_end)[0] = ((E*)old_end)[-1];
        v->e = old_end + 24;
        n = (s32)(v->e - 24 - pos) / 24;
        tmp = *(E*)src;
        d = (E*)v->e;
        s = (E*)(v->e - 24);
        while (n-- > 0) *--d = *--s;
        *(E*)pos = tmp;
        return;
    }
    size = (s32)(v->e - v->b) / 24;
    cap = size ? size * 2 : 1;
    bytes = cap * 24;
    alloc = 0;
    if (bytes != 0) {
        alloc = func_002B1FC0(bytes);
        if (!alloc) alloc = func_003D2910(bytes);
    }
    mid = func_002C5160(v->b, pos, alloc, 0);
    if (mid != 0) *(E*)mid = *(E*)src;
    new_end = func_002C5160(pos, v->e, mid + 24, 0);
    n = (s32)(v->c - v->b) / 24;
    if (n != 0) {
        if (n * 24) func_002B2028(v->b);
        else { *(u32*)v->b = D_0040E618[-1]; D_0040E618[-1] = (u32)v->b; }
    }
    v->e = new_end;
    v->b = alloc;
    v->c = alloc + bytes;
}
