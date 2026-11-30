typedef struct { u16 a; u16 pad; s32 id; } Ref;
typedef struct { Ref *begin; Ref *end; Ref *cap; } Vec;

extern u8 D_004262D0[];
extern u32 D_0040E618[];
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_00152D28(u32);
extern void func_002B2028(void *);
extern Ref *func_002C5D58(Ref *, Ref *, Ref *);
extern void func_002C5DC8(Ref *, Ref *, Ref *);
extern Ref *func_002C5E28(Ref *, s32, Ref *);
extern void func_002C67F8(Ref *, int);
extern void func_002C6AF8(Ref *, Ref *);

void func_0032C388(Vec *v, Ref *pos, u32 count, Ref *obj) {
    if (count != 0) {
        u32 lens[2];
        lens[0] = count;
        if ((u32)(v->cap - v->end) >= lens[0]) {
            Ref tmp;
            s32 id;
            Ref *oldEnd;
            u32 after;

            tmp.a = obj->a;
            id = obj->id;
            tmp.id = id;
            if (id >= 0) {
                s32 off = id * 4;
                u8 *tbl = *(u8 **)D_004262D0;
                u8 *objs = *(u8 **)(D_004262D0 + 0x24);
                u8 *entry = objs + (*(s32 *)(tbl + off) * 8);
                *(s32 *)(entry + 4) += 1;
            }

            oldEnd = v->end;
            after = (u32)(oldEnd - pos);
            if (lens[0] < after) {
                Ref *src; Ref *dst; s32 n;
                func_002C5D58(oldEnd - lens[0], oldEnd, oldEnd);
                v->end = oldEnd + lens[0];
                src = oldEnd - lens[0];
                dst = oldEnd;
                n = (s32)(src - pos);
                if (n > 0) { do { dst--; src--; func_002C6AF8(dst, src); n--; } while (n > 0); }
                func_002C5DC8(pos, pos + lens[0], &tmp);
            } else {
                func_002C5E28(oldEnd, (s32)(lens[0] - after), &tmp);
                v->end = v->end + (lens[0] - after);
                func_002C5D58(pos, oldEnd, v->end);
                v->end = v->end + after;
                func_002C5DC8(pos, oldEnd, &tmp);
            }
            func_002C67F8(&tmp, 2);
        } else {
            u32 oldSize;
            u32 newCount;
            Ref *mem;
            Ref *out;

            oldSize = (u32)(v->end - v->begin);
            lens[1] = oldSize;
            newCount = oldSize + *((oldSize < lens[0]) ? &lens[0] : &lens[1]);
            if (newCount != 0) {
                u32 bytes = newCount * 8;
                if (bytes != 0) {
                    mem = (Ref *)func_002B1FC0(bytes);
                    if (mem == 0) mem = (Ref *)func_003D2910(bytes);
                } else {
                    mem = (Ref *)D_0040E618[-1];
                    if (mem != 0) D_0040E618[-1] = *(u32 *)mem;
                    else mem = (Ref *)func_00152D28(0);
                }
            } else { mem = 0; newCount = 0; }

            out = func_002C5D58(v->begin, pos, mem);
            out = func_002C5E28(out, (s32)lens[0], obj);
            out = func_002C5D58(pos, v->end, out);
            {
                Ref *i = v->begin; Ref *endp = v->end;
                if (i < endp) { do { func_002C67F8(i, 2); i++; } while (i < endp); }
            }
            {
                Ref *data = v->begin;
                u32 oldCap = (u32)(v->cap - data);
                if (oldCap != 0) {
                    if (oldCap * 8 != 0) func_002B2028(data);
                    else { *(u32 *)data = D_0040E618[-1]; D_0040E618[-1] = (u32)data; }
                }
            }
            v->end = out;
            v->cap = mem + newCount;
            v->begin = mem;
        }
    }
}
