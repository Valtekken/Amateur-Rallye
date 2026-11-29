extern void *func_00152D28(s32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_003D2910(u32);
extern void *func_003F93CC(void *, const void *, u32);
extern void *D_0040E618[];

typedef struct Vec {
    f32 *begin;
    f32 *end;
    f32 *cap;
} Vec;

void func_00219BE0(Vec *vec, f32 *pos, f32 *val) {
    f32 *end = vec->end;
    f32 *cap = vec->cap;

    if (end != cap) {
        f32 *e;
        f32 v;

        if (end != NULL) {
            end[0] = end[-1];
        }
        e = vec->end;
        {
            u8 *e4 = (u8 *)e - 4;
            s32 size = (s32)(e4 - (u8 *)pos);
            vec->end = e + 1;
            size = (size >> 2) << 2;
            v = *val;
            func_003F93CC((u8 *)e - size, pos, (u32)size);
            *pos = v;
        }
        return;
    }

    {
        f32 *begin = vec->begin;
        s32 count = (s32)((u8 *)end - (u8 *)begin) >> 2;
        s32 newCap;
        u32 newBytes;
        f32 *newBuf;

        newCap = (count != 0) ? (count * 2) : 1;
        newBytes = (u32)(newCap << 2);
        if (newCap != 0) {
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
                    void *next = *(void **)p;
                    newBuf = p;
                    D_0040E618[-1] = next;
                }
            }
        } else {
            newBuf = NULL;
            newBytes = 0;
        }

        {
            f32 *oldBegin = vec->begin;
            s32 prefix = (s32)((u8 *)pos - (u8 *)oldBegin);
            f32 *newPos;
            s32 prefixAligned = (prefix >> 2) << 2;
            newPos = (f32 *)((u8 *)newBuf + prefix);
            func_003F93CC(newBuf, oldBegin, (u32)prefixAligned);
            if (newPos != NULL) {
                *newPos = *val;
            }
            {
                f32 *insertEnd = newPos + 1;
                s32 suffix = (s32)((u8 *)vec->end - (u8 *)pos);
                f32 *newEnd;
                s32 suffixAligned = (suffix >> 2) << 2;
                newEnd = (f32 *)((u8 *)insertEnd + suffix);
                func_003F93CC(insertEnd, pos, (u32)suffixAligned);
                {
                    f32 *ob = vec->begin;
                    s32 oldBytes = (s32)((u8 *)vec->cap - (u8 *)ob);
                    s32 oldCount = oldBytes >> 2;
                    if (oldCount != 0) {
                        if ((oldCount << 2) != 0) {
                            func_002B2028(ob);
                        } else {
                            *(void **)ob = D_0040E618[-1];
                            D_0040E618[-1] = ob;
                        }
                    }
                }
                vec->end = newEnd;
                vec->begin = newBuf;
                vec->cap = (f32 *)((u8 *)newBuf + newBytes);
            }
        }
    }
}
