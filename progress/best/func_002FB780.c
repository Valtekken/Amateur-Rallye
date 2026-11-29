extern void *func_002B1FC0(unsigned int);
extern void func_002B2028(void *);
extern void *func_003D2910(unsigned int);
extern void *func_00152D28(int);
extern int *func_001D9F10(int *, int *, int *);
extern void func_001D9A28(int *, int *, int *);
extern int *func_001D9A60(int *, unsigned int, int *);
extern char D_0040E618[];

typedef struct {
    int *begin;
    int *end;
    int *cap;
} Vec;

void func_002FB780(Vec *arg0, int *arg1, unsigned int arg2, int *arg3) {
    unsigned int sp14;
    int sp0;
    int sp10;

    sp14 = arg2;
    if (arg2 != 0) {
        int *end;
        int *begin;

        end = arg0->end;
        begin = arg0->begin;
        if ((unsigned int)((arg0->cap - end) >> 2) < arg2) {
            unsigned int size;
            int *newBuf;
            unsigned int newCap;

            size = (unsigned int)(end - arg0->begin) >> 2;
            sp0 = *arg3;
            sp10 = size;
            if (arg2 < size) {
                newCap = (size + size) * 4;
            } else {
                newCap = (size + arg2) * 4;
            }

            if (newCap != 0) {
                newBuf = (int *)func_002B1FC0(newCap);
                if (newBuf == 0) {
                    newBuf = (int *)func_003D2910(newCap);
                }
            } else {
                newBuf = *(int **)((char *)D_0040E618 - 4);
                if (newBuf != 0) {
                    *(int **)((char *)D_0040E618 - 4) = *(int **)newBuf;
                } else {
                    newBuf = (int *)func_00152D28(0);
                }
            }

            {
                int *dst;

                dst = func_001D9F10(arg0->begin, arg1, newBuf);
                dst = func_001D9A60(dst, sp14, &sp0);
                dst = func_001D9F10(arg1, arg0->end, dst);

                {
                    int *p;
                    int *e;

                    p = arg0->begin;
                    e = arg0->end;
                    if (p < e) {
                        p++;
                        while (p < e) {
                            p++;
                        }
                    }
                }

                {
                    unsigned int oldBytes;

                    oldBytes = (unsigned int)(arg0->cap - arg0->begin) >> 2;
                    if (oldBytes != 0) {
                        if ((oldBytes << 2) != 0) {
                            func_002B2028(arg0->begin);
                        } else {
                            *(int **)arg0->begin = *(int **)((char *)D_0040E618 - 4);
                            *(int **)((char *)D_0040E618 - 4) = arg0->begin;
                        }
                    }
                }

                arg0->end = dst;
                arg0->cap = (int *)((char *)newBuf + newCap);
                arg0->begin = newBuf;
            }
        } else {
            unsigned int tailCount;
            int *valp;

            tailCount = (unsigned int)(end - arg1) >> 2;
            sp0 = *arg3;
            valp = &sp0;
            if (arg2 < tailCount) {
                int *src;
                int *dstp;
                int count;

                func_001D9F10(end - arg2, end, end);
                src = end - arg2;
                dstp = end;
                arg0->end = end + arg2;
                count = (int)(src - arg1) >> 2;
                if (count > 0) {
                    do {
                        src--;
                        dstp--;
                        count--;
                        *dstp = *src;
                    } while (count > 0);
                }
                func_001D9A28(arg1, arg1 + arg2, valp);
            } else {
                int *newEnd;

                func_001D9A60(end, arg2 - tailCount, valp);
                newEnd = arg0->end + (arg2 - tailCount);
                arg0->end = newEnd;
                func_001D9F10(arg1, end, newEnd);
                arg0->end = arg0->end + tailCount;
                func_001D9A28(arg1, end, valp);
            }
        }
    }
}
