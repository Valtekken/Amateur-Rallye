extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void *D_0040E618[];

typedef struct SubVec {
    char *begin;
    char *end;
    char *cap;
} SubVec;

typedef struct Obj {
    SubVec vec;
} Obj;

typedef struct Vec {
    Obj **begin;
    Obj **end;
    Obj **cap;
} Vec;

void func_00370708(Vec *arg0, s32 arg1) {
    Obj **p;
    Obj *obj;

    p = arg0->begin;
    if (p != arg0->end) {
        do {
            obj = *p;
            if (obj != 0) {
                char *b = obj->vec.begin;
                char *e = obj->vec.end;
                char *c = obj->vec.cap;
                if (b < e) {
                    char *it = b + 12;
                    while (it < e) {
                        it += 12;
                    }
                }
                {
                    s32 n = (s32)(c - b);
                    n = n * 0xAAAAAAAB;
                    n = n >> 2;
                    if (n != 0) {
                        if ((n * 12) == 0) {
                            *(void **)b = D_0040E618[-1];
                            D_0040E618[-1] = b;
                        } else {
                            func_002B2028(b);
                        }
                    }
                }
                D_002AD390(obj);
            }
            p++;
        } while (p != arg0->end);
    }
    {
        Obj **b = arg0->begin;
        s32 n = (s32)((char *)arg0->cap - (char *)b) >> 2;
        if (n != 0) {
            if ((n << 2) == 0) {
                *(void **)b = D_0040E618[-1];
                D_0040E618[-1] = b;
            } else {
                func_002B2028(b);
            }
        }
    }
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
