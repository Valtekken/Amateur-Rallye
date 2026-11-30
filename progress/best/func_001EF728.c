typedef struct Inner {
    char *begin;
    char *end;
    char *cap;
} Inner;

typedef struct Outer {
    Inner **begin;
    Inner **end;
    Inner **cap;
} Outer;

extern void D_002AD390(void *);
extern void func_002B2028(void *, int);
extern u32 D_0040E618[];

void func_001EF728(Outer *arg0, int arg1)
{
    Inner **p;
    Inner **end;

    end = arg0->end;
    for (p = arg0->begin; p != end; p++) {
        Inner *obj = *p;
        if (obj != 0) {
            char *q = obj->begin;
            char *qend = obj->end;
            char *qcap = obj->cap;
            while ((unsigned int)q < (unsigned int)qend) {
                q += 0xC;
            }
            {
                int count = (int)((qcap - obj->begin) * 0xAAAAAAAB) >> 2;
                if (count != 0) {
                    int sz = count * 0xC;
                    if (sz != 0) {
                        func_002B2028(obj->begin, sz);
                    } else {
                        u32 *fb = (u32 *)D_0040E618[-1];
                        ((u32 *)obj->begin)[0] = (u32)fb;
                        D_0040E618[-1] = (u32)obj->begin;
                    }
                }
            }
            D_002AD390(obj);
        }
    }

    {
        int sz = (int)((char *)arg0->cap - (char *)arg0->begin);
        int count = sz >> 2;
        if (count != 0) {
            int bsz = count * 4;
            if (bsz != 0) {
                func_002B2028(arg0->begin, bsz);
            } else {
                u32 *fb = (u32 *)D_0040E618[-1];
                ((u32 *)arg0->begin)[0] = (u32)fb;
                D_0040E618[-1] = (u32)arg0->begin;
            }
        }
    }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
