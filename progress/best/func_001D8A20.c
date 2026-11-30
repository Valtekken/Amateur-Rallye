typedef struct Elem {
    f32 x0; f32 x4; f32 x8; f32 xC;
    f32 x10; f32 x14; f32 x18; f32 x1C;
    s32 x20;
} Elem;
typedef struct Vec { Elem *begin; Elem *end; Elem *cap; } Vec;

extern Elem *func_001CA150(Elem *, Elem *, Elem *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void *func_00152D28(s32);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

void func_001D8A20(Vec *v, Elem *pos, Elem *value) {
    Elem *end = v->end;
    if (end != v->cap) {
        if (end != NULL) {
            Elem *src = end - 1;
            end->x0 = src->x0;
            end->x4 = src->x4;
            end->x8 = src->x8;
            end->xC = src->xC;
            end->x10 = src->x10;
            end->x14 = src->x14;
            end->x18 = src->x18;
            end->x1C = src->x1C;
            end->x20 = src->x20;
        }
        {
            Elem *p = v->end;
            s32 count;
            Elem tmp;
            Elem *d;
            Elem *s;
            v->end = p + 1;
            count = ((s32)((char *)(p - 1) - (char *)pos) * 0x38E38E39) >> 2;
            tmp.x0 = value->x0;
            tmp.x4 = value->x4;
            tmp.x8 = value->x8;
            tmp.xC = value->xC;
            tmp.x10 = value->x10;
            tmp.x14 = value->x14;
            tmp.x18 = value->x18;
            tmp.x1C = value->x1C;
            tmp.x20 = value->x20;
            d = p;
            s = p - 1;
            while (count > 0) {
                s--;
                d--;
                count--;
                d->x0 = s->x0;
                d->x4 = s->x4;
                d->x8 = s->x8;
                d->xC = s->xC;
                d->x10 = s->x10;
                d->x14 = s->x14;
                d->x18 = s->x18;
                d->x1C = s->x1C;
                d->x20 = s->x20;
            }
            pos->x0 = tmp.x0;
            pos->x4 = tmp.x4;
            pos->x8 = tmp.x8;
            pos->xC = tmp.xC;
            pos->x10 = tmp.x10;
            pos->x14 = tmp.x14;
            pos->x18 = tmp.x18;
            pos->x1C = tmp.x1C;
            pos->x20 = tmp.x20;
        }
        return;
    }
    {
        s32 count = ((s32)((char *)end - (char *)v->begin) * 0x38E38E39) >> 2;
        s32 newCount = (count != 0) ? count * 2 : 1;
        s32 newBytes = newCount * 0x24;
        Elem *newBuf;
        if (newCount != 0) {
            if (newBytes != 0) {
                newBuf = (Elem *)func_002B1FC0(newBytes);
                if (newBuf == NULL) newBuf = (Elem *)func_003D2910(newBytes);
            } else {
                newBuf = (Elem *)D_0040E618[-1];
                if (newBuf != NULL) D_0040E618[-1] = *(u32 *)newBuf;
                else newBuf = (Elem *)func_00152D28(0);
            }
        } else {
            newBuf = NULL;
        }
        {
            Elem *ins = func_001CA150(v->begin, pos, newBuf);
            if (ins != NULL) {
                ins->x0 = value->x0;
                ins->x4 = value->x4;
                ins->x8 = value->x8;
                ins->xC = value->xC;
                ins->x10 = value->x10;
                ins->x14 = value->x14;
                ins->x18 = value->x18;
                ins->x1C = value->x1C;
                ins->x20 = value->x20;
            }
            {
                Elem *newEnd = func_001CA150(pos, v->end, ins + 1);
                Elem *oldBegin = v->begin;
                s32 oldCount = ((s32)((char *)v->cap - (char *)oldBegin) * 0x38E38E39) >> 2;
                if (oldCount != 0) {
                    if (oldCount * 0x24 != 0) {
                        func_002B2028(oldBegin);
                    } else {
                        *(u32 *)oldBegin = D_0040E618[-1];
                        D_0040E618[-1] = (u32)oldBegin;
                    }
                }
                v->end = newEnd;
                v->begin = newBuf;
                v->cap = (Elem *)((char *)newBuf + newBytes);
            }
        }
    }
}
