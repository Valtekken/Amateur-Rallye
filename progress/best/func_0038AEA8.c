typedef struct { u16 d; u16 pad; s32 type; } E8;
typedef struct { E8 *begin; E8 *end; E8 *cap; } V8;
extern u32 D_0040E618[];
extern u8 D_004262D0[];
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern E8 *func_002C5D58(E8 *, E8 *, E8 *);
extern void func_002C5DC8(E8 *, E8 *, E8 *);
extern E8 *func_002C5E28(E8 *, s32, E8 *);
extern void func_002C67F8(void *, s32);
extern void func_002C6AF8(E8 *, E8 *);

void func_0038AEA8(V8 *v, E8 *pos, u32 count, E8 *value) {
    if (count == 0) return;
    if ((u32)(v->cap - v->end) < count) {
        u32 oldSize = v->end - v->begin;
        u32 lens[2];
        u32 newCount;
        E8 *mem;
        E8 *out;
        E8 *i;
        lens[0] = count;
        lens[1] = oldSize;
        newCount = oldSize + ((oldSize < count) ? lens[0] : lens[1]);
        if (newCount != 0) {
            u32 bytes = newCount * 8;
            if (bytes != 0) {
                mem = (E8 *)func_002B1FC0(bytes);
                if (mem == 0) mem = (E8 *)func_003D2910(bytes);
            } else {
                mem = (E8 *)D_0040E618[-1];
                if (mem != 0) D_0040E618[-1] = *(u32 *)mem;
                else mem = (E8 *)func_00152D28(0);
            }
        } else {
            mem = 0;
        }
        out = func_002C5D58(v->begin, pos, mem);
        out = func_002C5E28(out, count, value);
        out = func_002C5D58(pos, v->end, out);
        for (i = v->begin; i < v->end; i++) {
            func_002C67F8(i, 2);
        }
        {
            u32 capCount = v->cap - v->begin;
            if (capCount != 0) {
                if (capCount * 8 != 0) func_002B2028(v->begin);
                else { *(u32 *)v->begin = D_0040E618[-1]; D_0040E618[-1] = (u32)v->begin; }
            }
        }
        v->begin = mem;
        v->cap = mem + newCount;
        v->end = out;
    } else {
        s32 type = value->type;
        if (type >= 0) {
            u8 *tbl = *(u8 **)D_004262D0;
            u8 *objs = *(u8 **)(D_004262D0 + 0x24);
            u8 *obj = objs + ((*(s32 *)(tbl + type * 4)) * 8);
            *(s32 *)(obj + 4) += 1;
        }
        {
            E8 *end = v->end;
            u32 after = end - pos;
            if (count < after) {
                func_002C5D58(end - count, end, end);
                v->end += count;
                {
                    E8 *s = end - count;
                    E8 *d = end;
                    s32 n = (s32)(s - pos);
                    while (n > 0) {
                        s--; d--;
                        func_002C6AF8(d, s);
                        n--;
                    }
                }
                func_002C5DC8(pos, pos + count, value);
            } else {
                func_002C5E28(end, count - after, value);
                v->end += count - after;
                func_002C5D58(pos, end, v->end);
                v->end += after;
                func_002C5DC8(pos, end, value);
            }
            func_002C67F8(value, 2);
        }
    }
}
