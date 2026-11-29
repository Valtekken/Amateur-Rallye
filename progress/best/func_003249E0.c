extern void *func_00152D28(int);
extern void *func_002B1FC0(unsigned int);
extern void func_002B2028(void *);
extern void *func_003D2910(unsigned int);
extern void *func_003F93CC(void *, void *, int);
extern int D_0040E618[];

typedef struct Vec {
    int *begin;
    int *end;
    int *cap;
} Vec;

void func_003249E0(Vec *arg0, int *arg1, int *arg2) {
    int *end = arg0->end;
    int *cap = arg0->cap;

    if (end != cap) {
        if (end != 0) {
            end[0] = end[-1];
        }
        {
            int *e = arg0->end;
            int size = (int)(e - 1) - (int)arg1;
            int val = *arg2;
            arg0->end = e + 1;
            func_003F93CC((char *)e - size, arg1, size);
            *arg1 = val;
        }
    } else {
        int count = end - arg0->begin;
        int capCount = 1;
        int newCapBytes;
        int *newBuf;

        if (count != 0) {
            capCount = count * 2;
        }
        newCapBytes = capCount * 4;
        if (capCount != 0) {
            if (newCapBytes != 0) {
                newBuf = func_002B1FC0(newCapBytes);
                if (newBuf == 0) {
                    newBuf = func_003D2910(newCapBytes);
                }
            } else {
                int *p = (int *)D_0040E618[-1];
                if (p != 0) {
                    newBuf = p;
                    D_0040E618[-1] = *p;
                } else {
                    newBuf = func_00152D28(0);
                }
            }
        } else {
            newBuf = 0;
            newCapBytes = 0;
        }

        {
            int *begin = arg0->begin;
            int off = (int)arg1 - (int)begin;
            int *dst = (int *)((char *)newBuf + off);

            func_003F93CC(newBuf, begin, off);
            if (dst != 0) {
                *dst = *arg2;
            }
            {
                int *dst2 = dst + 1;
                int size2 = (int)arg0->end - (int)arg1;
                int *oldBegin;

                func_003F93CC(dst2, arg1, size2);
                oldBegin = arg0->begin;
                if (((int)arg0->cap - (int)oldBegin) >> 2) {
                    if (((int)arg0->cap - (int)oldBegin)) {
                        func_002B2028(oldBegin);
                    } else {
                        *oldBegin = D_0040E618[-1];
                        D_0040E618[-1] = (int)oldBegin;
                    }
                }
                arg0->end = (int *)((char *)dst2 + size2);
                arg0->cap = (int *)((char *)newBuf + newCapBytes);
                arg0->begin = newBuf;
            }
        }
    }
}
