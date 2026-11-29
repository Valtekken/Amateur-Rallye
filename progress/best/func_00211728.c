typedef struct V4 { float x, y, z, w; } V4;
typedef struct Vec { V4 *begin; V4 *end; V4 *cap; } Vec;

extern void *func_00152D28(u32);
extern V4 *func_002116E0(V4 *, V4 *, V4 *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *D_0040E618[];

Vec *func_00211728(Vec *arg0, Vec *arg1) {
    V4 *src;
    V4 *srcEnd;
    s32 newCount;
    s32 byteSize;
    V4 *newBuf;

    if (arg1 != arg0) {
        src = arg1->begin;
        srcEnd = arg1->end;
        newCount = (s32)(srcEnd - src);

        if ((u32)(arg0->cap - arg0->begin) < (u32)newCount) {
            byteSize = newCount * 0x10;
            if (newCount != 0) {
                if (byteSize != 0) {
                    newBuf = (V4 *)func_002B1FC0(byteSize);
                    if (newBuf == 0) {
                        newBuf = (V4 *)func_003D2910(byteSize);
                    }
                } else {
                    void *v = D_0040E618[-1];
                    if (v == 0) {
                        newBuf = (V4 *)func_00152D28(0);
                    } else {
                        newBuf = (V4 *)v;
                        D_0040E618[-1] = *(void **)v;
                    }
                }
            } else {
                newBuf = 0;
                byteSize = 0;
            }

            func_002116E0(src, srcEnd, newBuf);

            {
                V4 *p = arg0->begin;
                V4 *e = arg0->end;
                if ((u32)p < (u32)e) {
                    do { p++; } while ((u32)p < (u32)e);
                }
            }

            {
                V4 *old = arg0->begin;
                s32 capCount = (s32)(arg0->cap - old);
                if (capCount != 0) {
                    if ((capCount * 0x10) != 0) {
                        func_002B2028(old);
                    } else {
                        *(void **)old = D_0040E618[-1];
                        D_0040E618[-1] = old;
                    }
                }
            }

            arg0->begin = newBuf;
            arg0->cap = newBuf + newCount;
            arg0->end = newBuf + newCount;
        } else {
            s32 curCount = (s32)(arg0->end - arg0->begin);
            if ((u32)curCount < (u32)newCount) {
                s32 i;
                V4 *d = arg0->begin;
                V4 *s = src;
                if (curCount > 0) {
                    i = curCount;
                    do {
                        d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w;
                        s++; d++; i--;
                    } while (i > 0);
                }
                func_002116E0(src + curCount, srcEnd, arg0->end);
                arg0->end = arg0->begin + newCount;
            } else {
                V4 *d = arg0->begin;
                V4 *s = src;
                s32 i = newCount;
                if (newCount > 0) {
                    do {
                        d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w;
                        s++; d++; i--;
                    } while (i > 0);
                }
                {
                    V4 *p = d;
                    V4 *e = arg0->end;
                    if ((u32)p < (u32)e) {
                        do { p++; } while ((u32)p < (u32)e);
                    }
                }
                arg0->end = arg0->begin + newCount;
            }
        }
    }
    return arg0;
}
