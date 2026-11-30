typedef struct { u16 a; s32 id; } Obj;
typedef struct Hdr { s32 free_next; s32 next; s32 refcount; s32 vtable; } Hdr;
typedef struct { void *p; s32 refcount; } REntry;
typedef struct { s32 *vec; s32 *cur; s32 *end; } Free;
typedef struct Table {
    s32 *map; s32 pad04; s32 pad08; s32 *reverse; s32 pad10; s32 pad14;
    Free free; REntry *entries; s32 pad28; s32 pad2c; s32 count;
} Table;

extern Table D_004262D0;
extern s32 D_0040E618[];
extern u8 D_0040E658[];
extern void func_002B2028(void *);
extern void func_00152720(void *, s32 *, s32 *);

Obj *func_002ED958(Obj *arg0, const Obj *arg1)
{
    s32 oldid = arg0->id;
    s32 newid = arg1->id;
    arg0->a = arg1->a;
    if (oldid != newid) {
        if (oldid >= 0) {
            Table *t = &D_004262D0;
            s32 *mp = t->map;
            REntry *ent = t->entries;
            mp += oldid; ent += *mp;
            if (--ent->refcount == 0) {
                s32 n = arg0->id;
                s32 last = t->count - 1;
                s32 idx = t->map[n];
                s32 lastId;
                REntry *curE;
                REntry *lastE;
                t->count = last;
                if (idx != last) {
                    lastId = t->reverse[last];
                    curE = &t->entries[last];
                    lastE = &t->entries[idx];
                    if (curE != lastE) {
                        Hdr *h = (Hdr *)((char *)lastE->p - 0x10);
                        void *np;
                        if (--h->refcount == 0) {
                            if (h->next + 0x10 != 0) func_002B2028(h);
                            else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                        }
                        {
                            void *p = curE->p; Hdr *h2 = (Hdr *)((char *)p - 0x10);
                            if (h2->vtable) np = (void *)func_00151930(h2); else { h2->refcount++; np = p; }
                        }
                        lastE->p = np;
                    }
                    lastE->refcount = curE->refcount;
                    t->map[lastId] = idx;
                    t->reverse[idx] = lastId;
                }
                {
                    REntry tmp; REntry *tp = &tmp; REntry *tp2 = &tmp;
                    REntry *e2 = &t->entries[t->count];
                    Hdr *hs = (Hdr *)D_0040E658; void *np;
                    if (hs->vtable) np = (void *)func_00151930(hs); else { hs->refcount++; np = (void *)(hs + 1); }
                    tp->p = np; tp->refcount = 0;
                    if (e2 != tp2) {
                        Hdr *h = (Hdr *)((char *)e2->p - 0x10); void *np2;
                        if (--h->refcount == 0) {
                            if (h->next + 0x10 != 0) func_002B2028(h);
                            else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                        }
                        { void *p = tp2->p; Hdr *h2 = (Hdr *)((char *)p - 0x10);
                          if (h2->vtable) np2 = (void *)func_00151930(h2); else { h2->refcount++; np2 = p; } }
                        e2->p = np2;
                    }
                    e2->refcount = tp2->refcount;
                    { Hdr *h3 = (Hdr *)((char *)tp->p - 0x10);
                      if (--h3->refcount == 0) {
                          if (h3->next + 0x10 != 0) func_002B2028(h3);
                          else { h3->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h3; } } }
                }
                {
                    Free *f = &t->free;
                    if (f->cur != f->end) { if (f->cur) *f->cur = n; f->cur = f->cur + 1; }
                    else func_00152720(f, f->cur, &n);
                }
            }
        }
        {
            s32 nid = arg1->id;
            Table *t = &D_004262D0;
            s32 *mp = t->map;
            REntry *ent = t->entries;
            arg0->id = nid;
            if (nid >= 0) {
                mp += nid; ent += *mp;
                ent->refcount++;
            }
        }
    }
    return arg0;
}
