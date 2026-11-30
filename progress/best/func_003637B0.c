typedef struct { float x; float y; } E;
typedef struct { E *begin; E *end; E *cap; } V;

extern u32 D_0040E618[];
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_00152D28(u32);
extern void func_002B2028(void *);
extern E *func_00156260(E *, E *, E *, int);

void func_003637B0(V *v, E *pos, E *first, E *last) {
    if (first != last) {
        u32 lens[2];
        int diff = (int)((u8 *)last - (u8 *)first);
        lens[0] = diff >> 3;
        if ((u32)(v->cap - v->end) >= lens[0]) {
            E *oldend = v->end;
            u32 after = oldend - pos;
            if (lens[0] < after) {
                func_00156260(oldend - lens[0], oldend, oldend, 0);
                v->end += lens[0];
                {
                    E *src = oldend - lens[0];
                    E *dst = oldend;
                    int n = (int)(src - pos);
                    while (n > 0) {
                        --src;
                        --dst;
                        n--;
                        dst->x = src->x;
                        dst->y = src->y;
                    }
                }
                {
                    E *b = first;
                    E *d = pos;
                    int m = diff >> 3;
                    while (m > 0) {
                        d->x = b->x;
                        d->y = b->y;
                        ++b;
                        ++d;
                        --m;
                    }
                }
            } else {
                E *mid = first + after;
                func_00156260(mid, last, oldend, 0);
                v->end += lens[0] - after;
                func_00156260(pos, oldend, v->end, 0);
                v->end += after;
                {
                    E *b = first;
                    E *d = pos;
                    int m = mid - b;
                    while (m > 0) {
                        d->x = b->x;
                        d->y = b->y;
                        ++b;
                        ++d;
                        --m;
                    }
                }
            }
        } else {
            u32 count;
            E *mem;
            E *out;
            E *i;
            E *endp;
            lens[1] = v->end - v->begin;
            count = lens[1] + *((lens[1] < lens[0]) ? (&lens[0]) : (&lens[1]));
            {
                u32 n = count;
                if (n) {
                    u32 bytes = n * 8;
                    if (bytes) {
                        E *tmp = (E *)func_002B1FC0(bytes);
                        if (tmp != 0) {
                            mem = tmp;
                        } else {
                            mem = (E *)func_003D2910(bytes);
                        }
                    } else {
                        mem = (E *)D_0040E618[-1];
                        if (mem == 0) {
                            mem = (E *)func_00152D28(0);
                        } else {
                            D_0040E618[-1] = *(u32 *)mem;
                        }
                    }
                } else {
                    mem = 0;
                }
            }
            out = func_00156260(v->begin, pos, mem, 0);
            out = func_00156260(first, last, out, 0);
            out = func_00156260(pos, v->end, out, 0);
            endp = v->end;
            for (i = v->begin; i < endp; ++i) {
            }
            {
                E *cap = v->cap;
                E *data = v->begin;
                u32 c = cap - data;
                if (c) {
                    if (c * 8) {
                        func_002B2028(data);
                    } else {
                        *(u32 *)data = D_0040E618[-1];
                        D_0040E618[-1] = (u32)data;
                    }
                }
                v->cap = mem + count;
                v->begin = mem;
                v->end = out;
            }
        }
    }
}
