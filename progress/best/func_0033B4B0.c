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

Vec *func_0033B4B0(Vec *arg0, Vec *arg1) {
    if (arg1 != arg0) {
        int *srcBegin = arg1->begin;
        int *srcEnd = arg1->end;
        int count = srcEnd - srcBegin;
        int *dstBegin = arg0->begin;
        int capCount = arg0->cap - dstBegin;

        if ((unsigned int)capCount < (unsigned int)count) {
            int newCapBytes = count * 4;
            int *newBuf;
            if (count != 0) {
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
            func_003F93CC(newBuf, srcBegin, ((int)(srcEnd - srcBegin) >> 2) * 4);
            {
                int *oldBegin = arg0->begin;
                int oldCapCount = arg0->cap - oldBegin;
                if (oldCapCount != 0) {
                    if ((oldCapCount * 4) != 0) {
                        func_002B2028(oldBegin);
                    } else {
                        *oldBegin = D_0040E618[-1];
                        D_0040E618[-1] = (int)oldBegin;
                    }
                }
                arg0->begin = newBuf;
                arg0->cap = newBuf + count;
            }
            arg0->end = arg0->begin + count;
        } else {
            int dstCount = arg0->end - dstBegin;
            if ((unsigned int)dstCount >= (unsigned int)count) {
                func_003F93CC(dstBegin, srcBegin, count * 4);
                arg0->end = arg0->begin + count;
            } else {
                func_003F93CC(dstBegin, srcBegin, dstCount * 4);
                {
                    int *dstEnd = arg0->end;
                    int *srcMid = arg1->begin + (dstEnd - arg0->begin);
                    func_003F93CC(dstEnd, srcMid, ((int)(arg1->end - srcMid) >> 2) * 4);
                }
                arg0->end = arg0->begin + count;
            }
        }
    }
    return arg0;
}
