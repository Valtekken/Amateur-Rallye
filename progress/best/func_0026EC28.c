extern void *func_00152D28(s32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_003D2910(u32);
extern void func_003F93CC(void *, void *, u32);
extern void *D_0040E614;

typedef struct Vec {
    u32 *begin;
    u32 *end;
    u32 *cap;
} Vec;

void func_0026EC28(Vec *vec, u32 *pos, u32 *val) {
    u32 *end;
    u32 *cap;

    end = vec->end;
    cap = vec->cap;
    if (end != cap) {
        u32 v;
        u32 size;

        if (end != NULL) {
            end[0] = end[-1];
        }
        {
            u32 *oldEnd = vec->end;
            size = (u32)((u8 *)(oldEnd - 1) - (u8 *)pos);
            vec->end = oldEnd + 1;
            v = *val;
            func_003F93CC((u8 *)oldEnd - size, pos, size);
            *pos = v;
        }
    } else {
        u32 *begin;
        u32 count;
        u32 newCap;
        u32 newBytes;
        u32 *newBuf;
        u32 *newPos;
        u32 *newEnd;

        begin = vec->begin;
        count = (u32)(end - begin);
        newCap = count ? (count * 2) : 1;
        newBytes = newCap * 4;
        if (newCap != 0) {
            if (newBytes != 0) {
                newBuf = func_002B1FC0(newBytes);
                if (newBuf == NULL) {
                    newBuf = func_003D2910(newBytes);
                }
            } else {
                if (D_0040E614 != NULL) {
                    newBuf = D_0040E614;
                    D_0040E614 = *(void **)D_0040E614;
                } else {
                    newBuf = func_00152D28(0);
                }
            }
        } else {
            newBuf = NULL;
            newBytes = 0;
        }
        {
            u32 *oldBegin = vec->begin;
            u32 prefixSize = (u32)((u8 *)pos - (u8 *)oldBegin);
            newPos = (u32 *)((u8 *)newBuf + prefixSize);
            func_003F93CC(newBuf, oldBegin, prefixSize);
            if (newPos != NULL) {
                *newPos = *val;
            }
            {
                u32 *insertEnd = newPos + 1;
                u32 suffixSize = (u32)((u8 *)vec->end - (u8 *)pos);
                newEnd = (u32 *)((u8 *)insertEnd + suffixSize);
                func_003F93CC(insertEnd, pos, suffixSize);
                {
                    u32 *oldBegin2 = vec->begin;
                    u32 oldSize = (u32)((u8 *)vec->cap - (u8 *)oldBegin2);
                    if (oldSize != 0) {
                        if (oldSize != 0) {
                            func_002B2028(oldBegin2);
                        } else {
                            *(void **)oldBegin2 = D_0040E614;
                            D_0040E614 = oldBegin2;
                        }
                    }
                }
                vec->end = newEnd;
                vec->cap = (u32 *)((u8 *)newBuf + newBytes);
                vec->begin = newBuf;
            }
        }
    }
}
