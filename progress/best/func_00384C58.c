typedef struct { s16 unk0; s16 pad2; void *unk4; } Obj84;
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
extern void *D_00486D18;
extern Table D_004262D0;
extern s32 D_0040E618[];
extern u8 D_0040E658[];
extern void func_002B2028(void *);
extern void func_00152720(void *, s32 *, s32 *);
extern void D_002AD390(Obj84 *);
extern s32 func_00151930(void *);

void *func_00384C58(Obj84 *arg0, Obj84 *arg1) {
    if (arg0->unk4 != arg1->unk4) {
        if (arg0->unk4 >= 0) {
            Table *t = &D_004262D0;
            s32 last = t->count - 1;
            s32 n = arg0->unk4;
            s32 idx = t->map[n];
            t->count = last;
            if (idx != last) {
                s32 lastId = t->reverse[last];
                REntry *curE = &t->entries[last];
                REntry *lastE = &t->entries[idx];
                if (lastE != curE) {
                    Hdr *h = (Hdr *)((char *)lastE->p - 0x10);
                    void *np;
                    void *p;
                    Hdr *h2;
                    if (--h->refcount == 0) {
                        if (h->next + 0x10 != 0) func_002B2028(h);
                        else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                    }
                    p = curE->p;
                    h2 = (Hdr *)((char *)p - 0x10);
                    if (h2->vtable) np = (void *)func_00151930(h2);
                    else { h2->refcount++; np = p; }
                    lastE->p = np;
                }
                lastE->refcount = curE->refcount;
                t->map[lastId] = idx;
                t->reverse[idx] = lastId;
            }
        }
        arg0->unk4 = arg1->unk4;
        if (arg1->unk4 >= 0) {
            Table *t = &D_004262D0;
            s32 last = t->count - 1;
            s32 n = arg1->unk4;
            s32 idx = t->map[n];
            t->count = last;
            if (idx != last) {
                s32 lastId = t->reverse[last];
                REntry *curE = &t->entries[last];
                REntry *lastE = &t->entries[idx];
                if (lastE != curE) {
                    Hdr *h = (Hdr *)((char *)lastE->p - 0x10);
                    void *np;
                    void *p;
                    Hdr *h2;
                    if (--h->refcount == 0) {
                        if (h->next + 0x10 != 0) func_002B2028(h);
                        else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
                    }
                    p = curE->p;
                    h2 = (Hdr *)((char *)p - 0x10);
                    if (h2->vtable) np = (void *)func_00151930(h2);
                    else { h2->refcount++; np = p; }
                    lastE->p = np;
                }
                lastE->refcount = curE->refcount;
                t->map[lastId] = idx;
                t->reverse[idx] = lastId;
            }
        }
    }
    arg0->unk0 = (s16) arg1->unk0;
    return arg0;
}
