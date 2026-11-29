extern void *func_00152D28(s32);
extern void func_001D2488(void *, void *);
extern void func_001D2CD8(void *, void *);
extern void *func_001EAE10(void *, void *, void *, s32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern void *func_003D2910(u32);
extern void D_002AD390(void *);
extern void *D_0040E618[];

typedef struct { s32 a; void *b; } Elem;
typedef struct { Elem *begin; Elem *end; Elem *cap; } Vec;

void func_002A5C98(Vec *v, Elem *pos, Elem *val) {
    Elem *end = v->end;
    Elem *cap = v->cap;
    if (end != cap) {
        if (end != NULL) {
            end->a = (end - 1)->a;
            func_001D2488(&end->b, &(end - 1)->b);
        }
        v->end = end + 1;
        {
            Elem tmp;
            tmp.a = val->a;
            func_001D2488(&tmp.b, &val->b);
            {
                Elem *dst = v->end - 2;
                Elem *src = v->end - 1;
                s32 n = (s32)(dst - pos + 1);
                while (n > 0) {
                    dst--;
                    src--;
                    src->a = dst->a;
                    func_001D2CD8(&src->b, &dst->b);
                    n--;
                }
            }
            pos->a = tmp.a;
            func_001D2CD8(&pos->b, &tmp.b);
            D_002AD390(tmp.b);
        }
        return;
    }
    {
        s32 count = (s32)(end - v->begin);
        s32 newCap = count ? count * 2 : 1;
        u32 newBytes = (u32)(newCap * 8);
        Elem *newBuf;
        if (newCap != 0) {
            if (newBytes != 0) {
                newBuf = func_002B1FC0(newBytes);
                if (newBuf == NULL) newBuf = func_003D2910(newBytes);
            } else {
                void *p = D_0040E618[-1];
                if (p == NULL) newBuf = func_00152D28(0);
                else { newBuf = p; D_0040E618[-1] = *(void**)newBuf; }
            }
        } else { newBuf = NULL; newBytes = 0; }
        {
            Elem *cur = func_001EAE10(v->begin, pos, newBuf, 0);
            if (cur != NULL) {
                cur->a = val->a;
                func_001D2488(&cur->b, &val->b);
            }
            {
                Elem *newEnd = func_001EAE10(pos, v->end, cur + 1, 0);
                Elem *q = v->begin;
                Elem *oldEnd = v->end;
                while (q < oldEnd) {
                    D_002AD390(q->b);
                    q++;
                }
                {
                    s32 oldCount = (s32)(v->cap - v->begin);
                    if (oldCount != 0) {
                        if ((oldCount * 8) != 0) func_002B2028(v->begin);
                        else { *(void**)v->begin = D_0040E618[-1]; D_0040E618[-1] = v->begin; }
                    }
                }
                v->begin = newBuf;
                v->end = newEnd;
                v->cap = (Elem*)((u8*)newBuf + newBytes);
            }
        }
    }
}
