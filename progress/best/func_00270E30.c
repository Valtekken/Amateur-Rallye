extern void *func_00152D28(s32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_003D2910(u32);
extern void *func_003F93CC(void *, const void *, u32);
extern void *D_0040E618[];

typedef struct Vec {
    u32 *begin;
    u32 *end;
    u32 *cap;
} Vec;

Vec *func_00270E30(Vec *dst, Vec *src) {
    if (src != dst) {
        u32 *srcEnd = src->end;
        u32 *srcBegin = src->begin;
        s32 count = (s32)((u8 *)srcEnd - (u8 *)srcBegin) >> 2;
        u32 *dstBegin = dst->begin;
        u32 *dstCap = dst->cap;
        u32 *dstEnd;

        if ((u32)((s32)((u8 *)dstCap - (u8 *)dstBegin) >> 2) < (u32)count) {
            u32 *newBuf;
            u32 newBytes = (u32)(count << 2);

            if (count != 0) {
                if (newBytes != 0) {
                    newBuf = func_002B1FC0(newBytes);
                    if (newBuf == NULL) {
                        newBuf = func_003D2910(newBytes);
                    }
                } else {
                    void *p = D_0040E618[-1];
                    if (p == NULL) {
                        newBuf = func_00152D28(0);
                    } else {
                        newBuf = p;
                        D_0040E618[-1] = *(void **)newBuf;
                    }
                }
            } else {
                newBuf = NULL;
                newBytes = 0;
            }
            func_003F93CC(newBuf, srcBegin, (u32)(((s32)((u8 *)srcEnd - (u8 *)srcBegin) >> 2) << 2));
            {
                u32 *ob = dst->begin;
                s32 oldCount = (s32)((u8 *)dst->cap - (u8 *)ob) >> 2;
                if (oldCount != 0) {
                    if ((oldCount << 2) != 0) {
                        func_002B2028(ob);
                    } else {
                        *(void **)ob = D_0040E618[-1];
                        D_0040E618[-1] = ob;
                    }
                }
            }
            dst->begin = newBuf;
            dst->cap = (u32 *)((u8 *)newBuf + newBytes);
        } else {
            dstEnd = dst->end;
            if ((u32)((s32)((u8 *)dstEnd - (u8 *)dstBegin) >> 2) >= (u32)count) {
                u32 nbytes = (u32)(count << 2);
                func_003F93CC(dstBegin, srcBegin, nbytes);
            } else {
                s32 dstCount = (s32)((u8 *)dstEnd - (u8 *)dstBegin) >> 2;
                func_003F93CC(dstBegin, srcBegin, (u32)(dstCount << 2));
                {
                    u32 *dEnd = dst->end;
                    u32 *mid = (u32 *)((u8 *)src->begin + (u32)((s32)((u8 *)dEnd - (u8 *)dst->begin) >> 2 << 2));
                    func_003F93CC(dEnd, mid, (u32)(((s32)((u8 *)src->end - (u8 *)mid) >> 2) << 2));
                }
            }
        }
        dst->end = (u32 *)((u8 *)dst->begin + (u32)(count << 2));
    }
    return dst;
}
