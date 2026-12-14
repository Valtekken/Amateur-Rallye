typedef struct {
    int a;
    int b;
    int c;
    unsigned short d;
    unsigned short pad;
} El;

typedef struct {
    El *begin;
    El *finish;
    El *cap;
} Vec;

extern unsigned char D_0040E618[];
El *func_0037C040(El *, El *, El *, int);
void *func_002B1FC0(unsigned int);
void *func_003D2910(unsigned int);
void *func_00152D28(int, ...);
void func_002B2028(void *);
void *memcpy(void *, const void *, unsigned int);

void func_0037BDD0(Vec *v, El *pos, El *val)
{
    El *finish = v->finish;
    if (finish != v->cap) {
        El tmp;
        if (finish != NULL) {
            finish->a = finish[-1].a;
            finish->b = finish[-1].b;
            finish->c = finish[-1].c;
            finish->d = finish[-1].d;
        }
        v->finish = finish + 1;
        tmp = *val;
        {
            int n = (int)((unsigned char *)(finish - 1) - (unsigned char *)pos) >> 4;
            El *dst = finish;
            El *src = finish - 1;
            while (n > 0) {
                dst--;
                src--;
                memcpy(dst, src, 16);
                n--;
            }
        }
        memcpy(pos, &tmp, 16);
        return;
    }
    {
        int n = (int)((unsigned char *)v->finish - (unsigned char *)v->begin) >> 4;
        int newcap = n ? n * 2 : 1;
        unsigned int bytes = (unsigned int)newcap << 4;
        El *newbuf;
        if (bytes) {
            newbuf = func_002B1FC0(bytes);
            if (newbuf == NULL)
                newbuf = func_003D2910(bytes);
        } else {
            unsigned int head = *(unsigned int *)(D_0040E618 - 4 + 4); /* rough, but maybe not quite */
            (void)head;
            /* fallback */
            newbuf = (El *)func_00152D28(0);
        }
        {
            El *q = func_0037C040(v->begin, pos, newbuf, 0);
            if (q) {
                q->a = val->a;
                q->b = val->b;
                q->c = val->c;
                q->d = val->d;
            }
            {
                El *newfinish = func_0037C040(pos, v->finish, q + 1, 0);
                int capn = (int)((unsigned char *)v->cap - (unsigned char *)v->begin) >> 4;
                if (capn != 0) {
                    int capbytes = capn << 4;
                    if (capbytes != 0)
                        func_002B2028(v->begin);
                    else {
                        *(unsigned int *)v->begin = *(unsigned int *)(D_0040E618 - 4 + 4);
                        *(unsigned int *)(D_0040E618 - 4 + 4) = (unsigned int)v->begin;
                    }
                }
                v->finish = newfinish;
                v->cap = (El *)((unsigned char *)newbuf + bytes);
                v->begin = newbuf;
            }
        }
    }
}
