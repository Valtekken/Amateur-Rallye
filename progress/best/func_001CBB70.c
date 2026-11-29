extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void *func_00152D28(int);
extern void *func_003F93CC(void *, const void *, s32);
extern void *D_0040E618[];

void *func_001CBB70(void *arg0, void *arg1)
{
    if (arg1 != arg0) {
        unsigned char **dst = (unsigned char **)arg0;
        unsigned char **src = (unsigned char **)arg1;
        unsigned char *srcBegin = src[0];
        unsigned char *srcEnd = src[1];
        unsigned char *dstBegin = dst[0];
        unsigned char *dstCap = dst[2];
        s32 srcCount = (s32)(srcEnd - srcBegin) >> 2;
        s32 dstCapCount = (s32)(dstCap - dstBegin) >> 2;
        s32 copyBytes;

        if ((u32)dstCapCount < (u32)srcCount) {
            s32 newBytes = srcCount * 4;
            unsigned char *newBuf;
            if (srcCount != 0) {
                if (newBytes != 0) {
                    newBuf = (unsigned char *)func_002B1FC0(newBytes);
                    if (newBuf == 0) {
                        newBuf = (unsigned char *)func_003D2910(newBytes);
                    }
                } else {
                    void *p = D_0040E618[-1];
                    if (p != 0) {
                        newBuf = (unsigned char *)p;
                        D_0040E618[-1] = *(void **)p;
                    } else {
                        newBuf = (unsigned char *)func_00152D28(0);
                    }
                }
            } else {
                newBuf = 0;
                newBytes = 0;
            }
            func_003F93CC(newBuf, srcBegin, ((s32)(srcEnd - srcBegin) >> 2) * 4);
            {
                unsigned char *oldBegin = dst[0];
                s32 oldCount = (s32)(dst[2] - oldBegin) >> 2;
                if (oldCount != 0) {
                    if ((oldCount * 4) != 0) {
                        func_002B2028(oldBegin);
                    } else {
                        *(void **)oldBegin = D_0040E618[-1];
                        D_0040E618[-1] = oldBegin;
                    }
                }
            }
            dst[0] = newBuf;
            dst[2] = newBuf + newBytes;
            copyBytes = newBytes;
        } else {
            s32 dstCount = (s32)(dst[1] - dstBegin) >> 2;
            if ((u32)dstCount >= (u32)srcCount) {
                copyBytes = srcCount * 4;
                func_003F93CC(dstBegin, srcBegin, copyBytes);
                dst[1] = dst[0] + copyBytes;
                return arg0;
            } else {
                func_003F93CC(dstBegin, srcBegin, dstCount * 4);
                {
                    unsigned char *dstEnd = dst[1];
                    unsigned char *mid = srcBegin + (dstEnd - dst[0]);
                    func_003F93CC(dstEnd, mid, ((s32)(srcEnd - mid) >> 2) * 4);
                }
                copyBytes = srcCount * 4;
            }
        }
        dst[1] = dst[0] + copyBytes;
    }
    return arg0;
}
