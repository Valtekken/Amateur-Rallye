extern void *func_00152D28(void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern void *D_0040E614;
extern void *D_0040E618;

typedef struct S_001ED418 {
    void *unk0;
    void *unk4;
    void *unk8;
} S_001ED418;

S_001ED418 *func_001ED418(S_001ED418 *arg0, S_001ED418 *arg1) {
    void *newBuf;
    s32 count;
    s32 size;
    void *srcEnd;
    void *srcBegin;

    if (arg1 != arg0) {
        srcEnd = arg1->unk4;
        srcBegin = arg1->unk0;
        count = (s32)((char *)srcEnd - (char *)srcBegin) >> 2;
        if ((u32)((s32)((char *)arg0->unk8 - (char *)arg0->unk0) >> 2) < (u32)count) {
            size = count << 2;
            if (count != 0) {
                if (size != 0) {
                    newBuf = func_002B1FC0(size);
                    if (newBuf == 0) {
                        newBuf = func_003D2910(size);
                    }
                } else {
                    if (D_0040E614 != 0) {
                        newBuf = D_0040E614;
                        D_0040E614 = *(void **)D_0040E614;
                    } else {
                        newBuf = func_00152D28(0);
                    }
                }
            } else {
                newBuf = 0;
                size = 0;
            }
            func_003F93CC(newBuf, srcBegin, ((s32)((char *)srcEnd - (char *)srcBegin) >> 2) << 2);
            {
                void *old = arg0->unk0;
                s32 oldCap = (s32)((char *)arg0->unk8 - (char *)old) >> 2;
                if (oldCap != 0) {
                    if ((oldCap << 2) != 0) {
                        func_002B2028(old);
                    } else {
                        *(void **)old = D_0040E614;
                        D_0040E614 = old;
                    }
                }
            }
            arg0->unk0 = newBuf;
            arg0->unk8 = (void *)((char *)newBuf + size);
        } else {
            s32 curCount = (s32)((char *)arg0->unk4 - (char *)arg0->unk0) >> 2;
            if ((u32)curCount < (u32)count) {
                func_003F93CC(arg0->unk0, srcBegin, curCount << 2);
                {
                    void *dst = arg0->unk4;
                    void *src2 = (void *)((char *)arg1->unk0 + (((s32)((char *)dst - (char *)arg0->unk0) >> 2) << 2));
                    func_003F93CC(dst, src2, ((s32)((char *)arg1->unk4 - (char *)src2) >> 2) << 2);
                }
            } else {
                s32 copySize = count << 2;
                func_003F93CC(arg0->unk0, srcBegin, copySize);
            }
            size = count << 2;
        }
        arg0->unk4 = (void *)((char *)arg0->unk0 + (count << 2));
    }
    return arg0;
}
