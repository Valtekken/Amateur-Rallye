extern void *func_00152D28(void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern void *D_0040E618[];

typedef struct Vec {
    void **begin;
    void **end;
    void **cap;
} Vec;

void func_002DF898(Vec *arg0, void **arg1, void **arg2) {
    void **end;
    void **cap;

    end = arg0->end;
    cap = arg0->cap;
    if (end != cap) {
        if (end != 0) {
            end[0] = end[-1];
        }
        {
            void **oldEnd = arg0->end;
            s32 size;
            arg0->end = oldEnd + 1;
            size = (s32)((char *)(oldEnd - 1) - (char *)arg1);
            func_003F93CC((char *)oldEnd - size, arg1, size);
            *arg1 = *arg2;
        }
        return;
    }
    {
        s32 count = (s32)(end - arg0->begin);
        s32 newCount = (count != 0) ? (count * 2) : 1;
        s32 newSize = newCount << 2;
        void *newBuf;
        if (newCount != 0) {
            if (newSize != 0) {
                newBuf = func_002B1FC0(newSize);
                if (newBuf == 0) {
                    newBuf = func_003D2910(newSize);
                }
            } else {
                if (D_0040E618[-1] != 0) {
                    newBuf = D_0040E618[-1];
                    D_0040E618[-1] = *(void **)newBuf;
                } else {
                    newBuf = func_00152D28(0);
                }
            }
        } else {
            newBuf = 0;
            newSize = 0;
        }
        {
            void **oldBegin = arg0->begin;
            s32 prefix = (s32)((char *)arg1 - (char *)oldBegin);
            void **dst = (void **)((char *)newBuf + prefix);
            func_003F93CC(newBuf, oldBegin, prefix);
            if (dst != 0) {
                *dst = *arg2;
            }
            {
                void **dst2 = dst + 1;
                s32 suffix = (s32)((char *)arg0->end - (char *)arg1);
                func_003F93CC(dst2, arg1, suffix);
                {
                    void **old = arg0->begin;
                    s32 oldCap = (s32)((char *)arg0->cap - (char *)old) >> 2;
                    if (oldCap != 0) {
                        if ((oldCap << 2) != 0) {
                            func_002B2028(old);
                        } else {
                            *(void **)old = D_0040E618[-1];
                            D_0040E618[-1] = old;
                        }
                    }
                }
                arg0->end = (void **)((char *)dst2 + suffix);
                arg0->cap = (void **)((char *)newBuf + newSize);
                arg0->begin = (void **)newBuf;
            }
        }
    }
}
