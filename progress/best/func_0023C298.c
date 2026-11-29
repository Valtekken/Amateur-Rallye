extern void *func_00152D28(s32);
extern void func_00273B58(void *, void *, void *);
extern void func_00273D18(void *, void *);
extern void func_002741C8(void *, void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern u32 D_0040E618[];

typedef struct { s32 *begin; s32 *cur; s32 *end; } Vec;
typedef struct { Vec *items; Vec *cur; Vec *end; } Bag;

#define ALLOC(bytes, p) do { \
    if ((bytes) == 0) { \
        (p) = *(void **)(D_0040E618 - 1); \
        if ((p) != NULL) D_0040E618[-1] = (u32)*(void **)(p); \
        else (p) = func_00152D28(0); \
    } else { \
        (p) = func_002B1FC0(bytes); \
        if ((p) == NULL) (p) = func_003D2910(bytes); \
    } \
} while (0)

void func_0023C298(Bag *bag, s32 value, s32 unused, s32 dst, s32 src) {
    Vec tmp;
    s32 *p;
    Vec *v;
    s32 n, i, count, bytes;

    tmp.begin = NULL;
    tmp.cur = NULL;
    tmp.end = NULL;
    func_00273B58(&tmp, NULL, &value);

    if (dst < 0) {
        v = bag->cur;
        if (v != bag->end) {
            if (v != NULL) {
                v->begin = NULL;
                v->cur = NULL;
                v->end = NULL;
                n = ((s32)tmp.cur - (s32)tmp.begin) >> 2;
                if (n != 0) {
                    bytes = n * 4;
                    ALLOC(bytes, p);
                    v->begin = p;
                    v->cur = p + n;
                    v->end = (s32 *)((u8 *)p + bytes);
                    func_003F93CC(p, tmp.begin, bytes);
                } else {
                    v->begin = NULL;
                    v->cur = NULL;
                    v->end = NULL;
                }
            }
            bag->cur = v + 1;
        } else {
            func_002741C8(bag, v, &tmp);
        }
    } else {
        v = bag->items + dst;
        if (v->cur != v->end) {
            if (v->cur != NULL) {
                *v->cur = value;
                v->cur++;
            }
        } else {
            func_00273B58(v, &value, &value);
        }
        if (src >= 0) {
            Vec *s = bag->items + src;
            count = s->cur - s->begin;
            for (i = 0; i < count; i++) {
                if (v->cur != v->end) {
                    *v->cur++ = s->begin[i];
                } else {
                    func_00273B58(v, s->begin + i, s->begin + i);
                }
            }
            if (bag->cur - 1 != s) {
                Vec *q = s + 1;
                n = bag->cur - q;
                for (i = 0; i < n; i++) func_00273D18(q + i, q + i);
                bag->cur--;
            } else {
                bag->cur--;
            }
            v = bag->cur - 1;
            n = ((s32)v->end - (s32)v->begin) >> 2;
            if (n != 0) {
                s32 *blk = v->end - 3;
                bytes = n * 4;
                if (bytes != 0) {
                    *(void **)blk = *(void **)(D_0040E618 - 1);
                    D_0040E618[-1] = (u32)blk;
                } else {
                    func_002B2028();
                }
            }
        }
    }
}
