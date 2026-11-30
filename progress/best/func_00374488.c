typedef struct Obj { s32 pad0; s32 id; } Obj;
typedef struct Hdr { s32 free_next; s32 next; s32 refcount; s32 vtable; } Hdr;
typedef struct REntry { void *p; s32 refcount; } REntry;
typedef struct Free { s32 *vec; s32 *cur; s32 *end; } Free;
typedef struct Table {
    s32 *map;
    s32 pad04, pad08;
    s32 *reverse;
    s32 pad10, pad14;
    Free free;
    REntry *entries;
    s32 pad28, pad2c;
    s32 count;
} Table;
extern Table D_004262D0;
extern s32 D_0040E618[];
extern u8 D_0040E658[];
extern void func_002B2028(void *);
extern void func_00152720(void *, s32 *, s32 *);
extern void D_002AD390(Obj *);

void func_00374488(Obj *self, register s32 arg1) {
    s32 *pid = &self->id;
    if (self->id < 0) goto after;
    {
        Table *t = &D_004262D0;
        s32 *mp = t->map;
        mp += self->id;
        REntry *ent = t->entries;
        ent += *mp;
        if (--ent->refcount == 0) {
            s32 n = self->id;
            s32 *cntp = (s32 *)((char *)t + 0x30);
            s32 *map2 = *(s32 **)t;
            s32 last = *cntp - 1;
            s32 oldIdx = map2[n];
            *cntp = last;
            if (oldIdx != last) {
                s32 lastId = t->reverse[last];
                REntry *curE = &t->entries[last];
                REntry *lastE = &t->entries[oldIdx];
                if (lastE != curE) {
                    Hdr *h = (Hdr *)((char *)lastE->p - 0x10);
                    void *np;
                    if (--h->refcount == 0) {
                        if (h->next + 0x10 != 0) func_002B2028(h);
                        else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                    }
                    {
                        void *p = curE->p;
                        Hdr *h2 = (Hdr *)((char *)p - 0x10);
                        if (h2->vtable) np = (void *)func_00151930(h2);
                        else { h2->refcount++; np = p; }
                    }
                    lastE->p = np;
                }
                lastE->refcount = curE->refcount;
                t->map[lastId] = oldIdx;
                t->reverse[oldIdx] = lastId;
            }
            {
                REntry tmp;
                REntry *tp = &tmp;
                REntry *tq;
                REntry *e2 = &t->entries[t->count];
                Hdr *hs = (Hdr *)D_0040E658;
                void *np;
                if (hs->vtable) np = (void *)func_00151930(hs);
                else { hs->refcount++; np = (void *)(hs + 1); }
                tp->p = np;
                tp->refcount = 0;
                tq = &tmp;
                if (&tmp != e2) {
                    Hdr *h = (Hdr *)((char *)e2->p - 0x10);
                    void *np2;
                    if (--h->refcount == 0) {
                        if (h->next + 0x10 != 0) func_002B2028(h);
                        else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                    }
                    {
                        void *p = tq->p;
                        Hdr *h2 = (Hdr *)((char *)p - 0x10);
                        if (h2->vtable) np2 = (void *)func_00151930(h2);
                        else { h2->refcount++; np2 = p; }
                    }
                    e2->p = np2;
                }
                e2->refcount = tq->refcount;
                {
                    Hdr *h3 = (Hdr *)((char *)tmp.p - 0x10);
                    if (--h3->refcount == 0) {
                        if (h3->next + 0x10 != 0) func_002B2028(h3);
                        else { h3->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h3; }
                    }
                }
            }
            {
                Free *fp = &t->free;
                s32 *pn = &n;
                if (fp->cur != fp->end) {
                    s32 v = n;
                    if (fp->cur) *fp->cur = v;
                    fp->cur++;
                } else func_00152720(fp, fp->cur, pn);
            }
        }
    }
    *pid = -1;
after:
    if (arg1 & 1) D_002AD390(self);
}
