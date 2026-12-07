typedef struct BFFile {s32 z0,z4;char*vt;struct BFFile*source;s32*handle;s32 id; s32 z18,z1c,z20;void*buffer;s32 size,pos,offset,filled;} BFFile;
extern s32 func_002BC380(s32*,s32,void*,s32*,void*);
extern void func_003F9698(char*,...);
extern char D_0047F900[],D_0047F950[],D_00428868[];

s32 func_002B8800(BFFile *a) {
    s32 n;
    s32 ret = 0;
    s32 total;
    s32 pos;
    s32 old;
    s32 cap;
    char *vt;

    vt = a->vt;
    total = (*(s32 (**)(void *))(vt + 60))((char *)a + *(s16 *)(vt + 56));
    old = a->pos;
    pos = old + a->filled;
    n = total - pos;
    if (n > 0) {
        cap = a->size;
        if (cap < n) n = cap;
        if (pos % cap) {
            func_003F9698(D_0047F900, total, n, pos, old, a->filled, cap);
        }
        a->pos = pos;
        a->offset = 0;
        a->filled = 0;
        if (*a->handle) {
            if (func_002BC380(a->handle, pos, a->buffer, &n, D_00428868)) {
                ret = 1;
                a->filled = n;
            } else {
                func_003F9698(D_0047F950, pos, a->buffer, n);
                a->filled = 0;
            }
        } else {
            BFFile *q = a->source;
            char *qvt = q->vt;
            if ((*(s32 (**)(void *, s32, void *, s32, void *))(qvt + 60))((char *)q + *(s16 *)(qvt + 56), a->id, a->buffer, n, D_00428868)) {
                ret = 1;
                a->filled = n;
            } else {
                func_003F9698(D_0047F950, pos, a->buffer, n);
                a->filled = 0;
            }
        }
    }
    return ret;
}
