typedef struct { u16 a; s32 id; } Ref;
typedef struct { Ref *begin; Ref *end; Ref *cap; } VecRef;

extern u8 D_0040E618[];
extern u8 D_004262D0[];

void *func_002B1FC0(u32);
void *func_003D2910(u32);
void *func_00152D28(u32);
void func_002B2028(void *);
Ref *func_002C5D58(Ref *, Ref *, Ref *, s32);
void func_002C5DC8(Ref *, Ref *, Ref *);
Ref *func_002C5E28(Ref *, s32, Ref *, s32);
void func_002C6AF8(Ref *, Ref *);
void func_002C67F8(void *, s32);

void func_002E7520(VecRef *v, Ref *pos, u32 n, Ref *value)
{
    Ref *end;
    if (n == 0) return;
    end = v->end;
    if (((s32)((u8 *)v->cap - (u8 *)end) >> 3) >= (u32)n) {
        Ref sp;
        s32 epos;
        /* copy value + incref */
        sp.a = value->a;
        sp.id = value->id;
        if (sp.id >= 0) {
            s32 id = sp.id;
            s32 *map = *(s32 **)(D_004262D0 + 0);
            s32 *refs = *(s32 **)(D_004262D0 + 0x24);
            s32 *slot = refs + map[id] * 2;
            slot[1]++;
        }
        epos = (s32)((u8 *)end - (u8 *)pos) >> 3;
        if (n < (u32)epos) {
            Ref *m = end - n;
            Ref *dst; Ref *src; s32 cnt; s32 i;
            func_002C5D58(m, end, end, 0);
            v->end = end + n;
            cnt = (s32)((u8 *)m - (u8 *)pos) >> 3;
            dst = end + n; src = m;
            dst--;   /* hmm match target ordering */
            for (i = cnt; i > 0; i--) { src--; func_002C6AF8(dst, src); dst--; }
            func_002C5DC8(pos, pos + n, &sp);
        } else {
            func_002C5E28(end, n - epos, &sp, 0);
            v->end = end + (n - epos);
            func_002C5D58(pos, end, v->end, 0);
            v->end = v->end + epos;
            func_002C5DC8(pos, end, &sp);
        }
        func_002C67F8(&sp, 2);
    } else {
        s32 size = (s32)((u8 *)end - (u8 *)v->begin) >> 3;
        s32 maxcap = (u32)size < n ? (s32)n : size;
        s32 newcap = size + maxcap;
        Ref *newbuf = NULL;
        u32 nbytes = (u32)newcap * 8;
        Ref *r1; Ref *newend; Ref *p; Ref *oldbegin;
        if (newcap != 0) {
            if (nbytes != 0) {
                newbuf = func_002B1FC0(nbytes);
                if (newbuf == NULL) newbuf = func_003D2910(nbytes);
            } else {
                u8 *base = D_0040E618;
                void *r = *(void **)(base - 4);
                if (r != NULL) { *(void **)(base - 4) = *(void **)r; newbuf = r; }
                else newbuf = func_00152D28(0);
            }
        } else nbytes = 0;
        r1 = func_002C5D58(v->begin, pos, newbuf, 0);
        r1 = func_002C5E28(r1, n, value, 0);
        newend = func_002C5D58(pos, end, r1, 0);
        for (p = v->begin; p < v->end; p++) func_002C67F8(p, 2);
        oldbegin = v->begin;
        {
            s32 oldcap = (s32)((u8 *)v->cap - (u8 *)oldbegin) >> 3;
            if (oldcap != 0) {
                u32 nb = (u32)oldcap * 8;
                if (nb != 0) func_002B2028(oldbegin);
                else {
                    u8 *base = D_0040E618;
                    *(void **)oldbegin = *(void **)(base - 4);
                    *(void **)(base - 4) = oldbegin;
                }
            }
        }
        v->end = newend;
        v->cap = newbuf + newcap;
        v->begin = newbuf;
    }
}
