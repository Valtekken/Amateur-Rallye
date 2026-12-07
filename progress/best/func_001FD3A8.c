typedef struct { float x, y, z, w; } V;
typedef struct { int a, b; int pad[2]; V v[4]; } E;

typedef struct {
    E *begin;
    E *cur;
    E *end;
} Container;

typedef struct {
    unsigned char _pad[0x40];
    Container c;
} Obj;

typedef struct {
    E *begin;
    E *end;
} Range;

extern int func_001FD110(Obj *, E *);
extern int func_001FD1E8(Obj *, E *);
extern int func_001FD348(Obj *, E *);
extern void func_002150C8(Container *, E *, E *);

int func_001FD3A8(Obj *obj, Range *range) {
    Container *c;
    E *cur;
    E *srcp;
    unsigned int start;
    unsigned int stop;
    unsigned int diff;
    int count;

    c = &obj->c;
    stop = (unsigned int)c->cur;
    start = (unsigned int)c->begin;
    diff = stop - start;
    if (start < stop) {
        start += 0x50;
        while (start < stop) {
            start += 0x50;
        }
    }
    c->cur = (E *)(stop - diff);

    cur = range->begin;
    count = 0;
    if (cur != range->end) {
        srcp = (E *)((unsigned char *)cur + 0x40);
        do {
            if (func_001FD110(obj, cur) != 0) {
                if (func_001FD1E8(obj, cur) != 0) {
                    if (func_001FD348(obj, cur) != 0) {
                        Container *cc = &obj->c;
                        E *dst = cc->cur;
                        if (dst != cc->end) {
                            if (dst != 0) {
                                V *d1 = (V *)((unsigned char *)dst + 0x10);
                                V *d2 = (V *)((unsigned char *)dst + 0x20);
                                V *d3 = (V *)((unsigned char *)dst + 0x30);
                                V *d4 = (V *)((unsigned char *)dst + 0x40);
                                E *s = srcp;
                                dst->a = *(int *)((unsigned char *)s - 0x40);
                                dst->b = *(int *)((unsigned char *)s - 0x3C);
                                d1->x = *(float *)((unsigned char *)s - 0x30);
                                d1->y = *(float *)((unsigned char *)s - 0x2C);
                                d1->z = *(float *)((unsigned char *)s - 0x28);
                                d1->w = *(float *)((unsigned char *)s - 0x24);
                                d2->x = *(float *)((unsigned char *)s - 0x20);
                                d2->y = *(float *)((unsigned char *)s - 0x1C);
                                d2->z = *(float *)((unsigned char *)s - 0x18);
                                d2->w = *(float *)((unsigned char *)s - 0x14);
                                d3->x = *(float *)((unsigned char *)s - 0x10);
                                d3->y = *(float *)((unsigned char *)s - 0x0C);
                                d3->z = *(float *)((unsigned char *)s - 0x08);
                                d3->w = *(float *)((unsigned char *)s - 0x04);
                                d4->x = *(float *)((unsigned char *)s + 0x00);
                                d4->y = *(float *)((unsigned char *)s + 0x04);
                                d4->z = *(float *)((unsigned char *)s + 0x08);
                                d4->w = *(float *)((unsigned char *)s + 0x0C);
                            }
                            cc->cur = cc->cur + 1;
                        } else {
                            func_002150C8(cc, dst, cur);
                        }
                        count++;
                    }
                }
            }
            cur++;
            srcp = (E *)((unsigned char *)srcp + 0x50);
        } while (cur != range->end);
    }
    return count;
}
