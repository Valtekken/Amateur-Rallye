extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void *func_00152D28(int);
extern void *func_003F93CC(void *, const void *, s32);
extern void *D_0040E618[];

void func_001D7EC0(void *arg0, void *arg1, void *arg2)
{
    unsigned char **v = (unsigned char **)arg0;
    unsigned char *pos = (unsigned char *)arg1;
    unsigned char *end = v[1];
    unsigned char *cap = v[2];

    if (end != cap) {
        if (end != 0) {
            *(s32 *)end = *(s32 *)(end - 4);
        }
        {
            unsigned char *oldEnd = v[1];
            unsigned char *endMinus4 = oldEnd - 4;
            s32 size = (s32)(endMinus4 - pos);
            s32 val;
            size = (size >> 2) * 4;
            v[1] = oldEnd + 4;
            val = *(s32 *)arg2;
            func_003F93CC(oldEnd - size, pos, size);
            *(s32 *)pos = val;
        }
    } else {
        unsigned char *begin = v[0];
        s32 count = (s32)(end - begin) >> 2;
        s32 newCap = 1;
        s32 newBytes;
        unsigned char *newBuf;

        if (count != 0) {
            newCap = count * 2;
        }
        newBytes = newCap * 4;
        if (newCap != 0) {
            if (newBytes != 0) {
                void *tmp = func_002B1FC0(newBytes);
                if (tmp != 0) {
                    newBuf = (unsigned char *)tmp;
                } else {
                    newBuf = (unsigned char *)func_003D2910(newBytes);
                }
            } else {
                void *p = D_0040E618[-1];
                if (p == 0) {
                    newBuf = (unsigned char *)func_00152D28(0);
                } else {
                    void *next = *(void **)p;
                    newBuf = (unsigned char *)p;
                    D_0040E618[-1] = next;
                }
            }
        } else {
            newBuf = 0;
            newBytes = 0;
        }

        {
            unsigned char *begin2 = v[0];
            s32 preSize = (s32)(pos - begin2);
            unsigned char *insertPtr = newBuf + preSize;
            func_003F93CC(newBuf, begin2, (preSize >> 2) * 4);
            if (insertPtr != 0) {
                *(s32 *)insertPtr = *(s32 *)arg2;
            }
            {
                unsigned char *tailDst = insertPtr + 4;
                s32 tailSize = (s32)(v[1] - pos);
                unsigned char *newEnd = tailDst + tailSize;
                func_003F93CC(tailDst, pos, (tailSize >> 2) * 4);
                {
                    unsigned char *oldBegin = v[0];
                    s32 oldBytes = (s32)(v[2] - oldBegin);
                    s32 oldCount = oldBytes >> 2;
                    if (oldCount != 0) {
                        s32 oldBytes2 = oldCount * 4;
                        if (oldBytes2 != 0) {
                            func_002B2028(oldBegin);
                        } else {
                            *(void **)oldBegin = D_0040E618[-1];
                            D_0040E618[-1] = oldBegin;
                        }
                    }
                    v[1] = newEnd;
                    v[2] = newBuf + newBytes;
                    v[0] = newBuf;
                }
            }
        }
    }
}
