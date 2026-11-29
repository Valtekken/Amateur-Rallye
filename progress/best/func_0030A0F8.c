typedef struct Hdr { s32 free_next; s32 next; s32 refcount; s32 vtable; } Hdr;
typedef struct REntry { void *p; s32 refcount; } REntry;
typedef struct Free { s32 *vec; s32 *cur; s32 *end; } Free;
typedef struct Table {
    s32 *map;
    s32 pad04; s32 pad08;
    s32 *reverse;
    s32 pad10; s32 pad14;
    Free free;
    REntry *entries;
    s32 pad28; s32 pad2c;
    s32 count;
} Table;
extern Table D_004262D0;
extern s32 D_0040E618[];
extern u8 D_0040E658[];
extern void func_002B2028(void *);
extern void func_00152720(void *, s32 *, s32 *);

void func_0030A0F8(s32 *first, s32 *last, s32 *val) {
    for (; first != last; first++) {
        s32 id = *first;
        s32 newid = *val;
        if (id == newid) continue;
        if (id >= 0) {
            Table *t = &D_004262D0;
            if (--t->entries[t->map[id]].refcount == 0) {
                s32 lasti = t->count - 1;
                s32 n = id;
                s32 idx = t->map[n];
                t->count = lasti;
                if (idx != lasti) {
                    s32 lastId = t->reverse[lasti];
                    REntry *curE = &t->entries[lasti];
                    REntry *lastE = &t->entries[idx];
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
                    t->map[lastId] = idx;
                    t->reverse[idx] = lastId;
                }
                {
                    REntry *e2 = &t->entries[t->count];
                    REntry tmp;
                    Hdr *hs = (Hdr *)D_0040E658;
                    void *np;
                    if (hs->vtable) np = (void *)func_00151930(hs);
                    else { hs->refcount++; np = (void *)(hs + 1); }
                    tmp.p = np;
                    tmp.refcount = 0;
                    if (e2 != &tmp) {
                        Hdr *h = (Hdr *)((char *)e2->p - 0x10);
                        void *np2;
                        if (--h->refcount == 0) {
                            if (h->next + 0x10 != 0) func_002B2028(h);
                            else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                        }
                        {
                            void *p = tmp.p;
                            Hdr *h2 = (Hdr *)((char *)p - 0x10);
                            if (h2->vtable) np2 = (void *)func_00151930(h2);
                            else { h2->refcount++; np2 = p; }
                        }
                        e2->p = np2;
                    }
                    e2->refcount = tmp.refcount;
                    {
                        Hdr *h3 = (Hdr *)((char *)tmp.p - 0x10);
                        if (--h3->refcount == 0) {
                            if (h3->next + 0x10 != 0) func_002B2028(h3);
                            else { h3->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h3; }
                        }
                    }
                }
                if (t->free.cur != t->free.end) {
                    if (t->free.cur) *t->free.cur = n;
                    t->free.cur = t->free.cur + 1;
                } else func_00152720(&t->free, t->free.cur, &n);
            }
        }
        *first = *val;
        if (*val >= 0) D_004262D0.entries[D_004262D0.map[*val]].refcount++;
    }
}
