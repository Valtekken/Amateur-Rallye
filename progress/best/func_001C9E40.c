extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_001C9DE0(void *, void *, void *, int);

typedef struct { s32 x[7]; } E;
typedef struct { E *b, *e, *c; } V;

extern void *D_0040E618[];

void func_001C9E40(V *v, E *pos, E *val)
{
    if (v->e != v->c) {
        E tmp;
        E *last = v->e;
        if (last)
            *last = last[-1];
        v->e++;
        tmp = *val;
        {
            E *src = v->e - 2;
            E *dst = v->e - 1;
            s32 n = src - pos;
            while (n > 0) {
                *dst = *src;
                src--;
                dst--;
                n--;
            }
        }
        *pos = tmp;
    } else {
        int n = v->e - v->b;
        int ncap = n ? n * 2 : 1;
        int bytes = ncap * 0x1C;
        E *p;
        if (bytes) {
            p = func_002B1FC0(bytes);
            if (!p)
                p = func_003D2910(bytes);
        } else {
            void **head = (void **)D_0040E618[-1];
            if (head) {
                p = (E *)head;
                D_0040E618[-1] = *head;
            } else {
                p = func_00152D28(0);
            }
        }
        {
            E *cur = func_001C9DE0(v->b, pos, p, 0);
            if (cur)
                *cur = *val;
            {
                E *end = func_001C9DE0(pos, v->e, cur + 1, 0);
                E *q;
                for (q = v->b; q < v->e; q++)
                    ;
                {
                    int m = v->c - v->b;
                    if (m) {
                        if (m * 0x1C)
                            func_002B2028(v->b);
                        else {
                            *(void **)v->b = D_0040E618[-1];
                            D_0040E618[-1] = v->b;
                        }
                    }
                }
                v->e = end;
            }
            v->b = p;
            v->c = (E *)((char *)p + ncap * 0x1C);
        }
    }
}
