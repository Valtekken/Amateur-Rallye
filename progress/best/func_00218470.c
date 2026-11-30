typedef struct { s32 *b, *e, *c; } V4;
typedef struct { V4 *begin, *end, *cap; } V;

extern V4 *func_00156E00(V4 *, V4 *, V4 *, s32);
extern V4 *func_00156F88(V4 *, u32, V4 *, s32);
extern void func_00156F28(V4 *, V4 *, V4 *);
extern void func_00156C38(V4 *, V4 *);
extern void func_003F93CC(void *, s32, s32);
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_00152D28(u32);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

#define DIV12(x) ((s32)((u32)(x) * 0xAAAAAAABu) >> 2)
#define PUSHFREE(p) do { *(u32 *)(p) = D_0040E618[-1]; D_0040E618[-1] = (u32)(p); } while (0)

static inline void free_inner(V4 *e) {
    s32 *b = e->b;
    s32 n = ((s32 *)e->c - b);
    if (n != 0) {
        if (n * 4 != 0) func_002B2028(b);
        else PUSHFREE(b);
    }
}

void func_00218470(V *v, V4 *pos, u32 n, V4 *val) {
    V4 tmp; V4 *end, *p, *q, *nb, *p2;
    u32 after, size, r, bytes;
    s32 k;

    if (!n) return;
    end = v->end;
    if ((u32)DIV12((u8 *)v->cap - (u8 *)end) >= n) {
        /* in-range insert */
        tmp.b = NULL; tmp.e = NULL; tmp.c = NULL;
        /* build tmp copy of *val (vector<s32> copy) */
        {
            s32 *vb = val->b, *ve = val->e;
            u32 cnt = (u32)((u8 *)ve - (u8 *)vb) >> 2;
            s32 *nb4;
            if (cnt != 0) {
                u32 bytes4 = cnt << 2;
                if (bytes4 != 0) {
                    nb4 = (s32 *)func_002B1FC0(bytes4);
                    if (!nb4) nb4 = (s32 *)func_003D2910(bytes4);
                } else if (D_0040E618[-1]) { nb4 = (s32 *)D_0040E618[-1]; D_0040E618[-1] = *(u32 *)nb4; }
                else nb4 = (s32 *)func_00152D28(0);
            } else nb4 = NULL;
            tmp.b = nb4;
            tmp.e = nb4;
            tmp.c = (s32 *)((u8 *)nb4 + (cnt << 2));
            func_003F93CC(nb4, (s32)(s32 *)vb, (s32)((u32)((u8 *)ve - (u8 *)vb) >> 2) * 4);
            tmp.e = (s32 *)((u8 *)nb4 + ((u32)((u8 *)ve - (u8 *)vb) >> 2) * 4);
        }
        after = (u32)DIV12((u8 *)end - (u8 *)pos);
        if (n < after) {
            u32 nb12 = n * 12;
            func_00156E00((V4 *)((u8 *)end - nb12), end, end, 0);
            v->end = (V4 *)((u8 *)v->end + nb12);
            q = (V4 *)((u8 *)end - nb12);
            p = end;
            k = DIV12((u8 *)q - (u8 *)pos);
            if (k > 0) {
                q = (V4 *)((u8 *)q - 12);
                p = (V4 *)((u8 *)p - 12);
                do {
                    func_00156C38(p, q);
                    k--;
                    q = (V4 *)((u8 *)q - 12);
                    p = (V4 *)((u8 *)p - 12);
                } while (k > 0);
            }
            func_00156F28(pos, (V4 *)((u8 *)pos + nb12), &tmp);
        } else {
            func_00156F88(end, n - after, &tmp, 0);
            v->end = (V4 *)((u8 *)v->end + ((n - after) * 12));
            func_00156E00(pos, end, v->end, 0);
            v->end = (V4 *)((u8 *)v->end + (after * 12));
            func_00156F28(pos, end, &tmp);
        }
        /* release tmp inner */
        free_inner(&tmp);
        return;
    }
    /* grow */
    size = (u32)DIV12((u8 *)end - (u8 *)v->begin);
    r = size + (n > size ? n : size);
    bytes = r * 12;
    if (r != 0) {
        if (bytes != 0) { nb = (V4 *)func_002B1FC0(bytes); if (!nb) nb = (V4 *)func_003D2910(bytes); }
        else if (D_0040E618[-1]) { nb = (V4 *)D_0040E618[-1]; D_0040E618[-1] = *(u32 *)nb; }
        else nb = (V4 *)func_00152D28(0);
    } else nb = NULL;
    p2 = func_00156E00(v->begin, pos, nb, 0);
    p2 = func_00156F88(p2, n, val, 0);
    p2 = func_00156E00(pos, end, p2, 0);
    /* release old elements */
    p = v->begin;
    while ((u32)p < (u32)end) { free_inner(p); p = (V4 *)((u8 *)p + 12); }
    /* free old storage */
    size = (u32)DIV12((u8 *)v->cap - (u8 *)v->begin);
    if (size != 0) {
        if (size * 12 != 0) func_002B2028(v->begin);
        else PUSHFREE(v->begin);
    }
    v->end = p2;
    v->begin = nb;
    v->cap = (V4 *)((u8 *)nb + bytes);
}
