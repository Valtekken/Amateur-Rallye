typedef struct { void *p; s32 n; } E;
typedef struct { E *begin; E *end; E *cap; } V;
extern u32 D_0040E618[];
extern s32 func_00151930(void *);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern E *func_001D9F40(E *, E *, E *);
extern void func_001D94C0(E *, E *, E *);
extern E *func_001D9598(E *, s32, E *);

void func_00385B08(V *v, E *pos, u32 count, E *value) {
    if (count == 0) return;
    if ((u32)(v->cap - v->end) < count) {
        u32 oldSize = v->end - v->begin;
        u32 lens[2];
        u32 newCount;
        E *mem;
        E *out;
        E *i;
        lens[0] = count;
        lens[1] = oldSize;
        newCount = oldSize + ((oldSize < count) ? lens[0] : lens[1]);
        if (newCount != 0) {
            u32 bytes = newCount * 8;
            if (bytes != 0) {
                mem = (E *)func_002B1FC0(bytes);
                if (mem == 0) mem = (E *)func_003D2910(bytes);
            } else {
                mem = (E *)D_0040E618[-1];
                if (mem != 0) D_0040E618[-1] = *(u32 *)mem;
                else mem = (E *)func_00152D28(0);
            }
        } else {
            mem = 0;
        }
        out = func_001D9F40(v->begin, pos, mem);
        out = func_001D9598(out, count, value);
        out = func_001D9F40(pos, v->end, out);
        for (i = v->begin; i < v->end; i++) {
            u8 *h = (u8 *)i->p - 0x10;
            if (--*(s32 *)(h + 8) == 0) {
                if (*(s32 *)(h + 4) + 0x10 != 0) func_002B2028(h);
                else { *(u32 *)h = D_0040E618[-1]; D_0040E618[-1] = (u32)h; }
            }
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
        E tmp;
        u8 *h = (u8 *)value->p - 0x10;
        if (*(s32 *)(h + 0xC) != 0) tmp.p = (void *)func_00151930(h);
        else { *(s32 *)(h + 8) += 1; tmp.p = value->p; }
        tmp.n = value->n;
        {
            E *end = v->end;
            u32 after = end - pos;
            if (count < after) {
                func_001D9F40(end - count, end, end);
                v->end += count;
                {
                    E *s = end - count;
                    E *d = end;
                    s32 n = (s32)(s - pos);
                    while (n > 0) {
                        s--; d--;
                        if (s != d) {
                            u8 *hd = (u8 *)d->p - 0x10;
                            if (--*(s32 *)(hd + 8) == 0) {
                                if (*(s32 *)(hd + 4) + 0x10 != 0) func_002B2028(hd);
                                else { *(u32 *)hd = D_0040E618[-1]; D_0040E618[-1] = (u32)hd; }
                            }
                            {
                                u8 *hs = (u8 *)s->p - 0x10;
                                if (*(s32 *)(hs + 0xC) != 0) d->p = (void *)func_00151930(hs);
                                else { *(s32 *)(hs + 8) += 1; d->p = s->p; }
                            }
                        }
                        d->n = s->n;
                        n--;
                    }
                }
                func_001D94C0(pos, pos + count, &tmp);
            } else {
                func_001D9598(end, count - after, &tmp);
                v->end += count - after;
                func_001D9F40(pos, end, v->end);
                v->end += after;
                func_001D94C0(pos, end, &tmp);
            }
            {
                u8 *ht = (u8 *)tmp.p - 0x10;
                if (--*(s32 *)(ht + 8) == 0) {
                    if (*(s32 *)(ht + 4) + 0x10 != 0) func_002B2028(ht);
                    else { *(u32 *)ht = D_0040E618[-1]; D_0040E618[-1] = (u32)ht; }
                }
            }
        }
    }
}
