typedef struct { void *p; s32 b; } Elem;
typedef struct { Elem *begin; Elem *end; Elem *cap; } VecElem;
typedef struct Hdr { s32 free_next; s32 next; s32 refcount; s32 vtable; } Hdr;

extern s32 D_0040E618[];
void *func_002B1FC0(u32);
void *func_003D2910(u32);
void *func_00152D28(u32);
void func_002B2028(void *);
s32 func_00151930(void *);
Elem *func_001D9F40(Elem *, Elem *, Elem *, s32);
Elem *func_001D9598(Elem *, s32, Elem *, s32);
void func_001D94C0(Elem *, Elem *, Elem *);

/* copy elem with incref into dst */
static void elem_copy(Elem *dst, Elem *src) {
    void *p = src->p; Hdr *h = (Hdr *)((char *)p - 0x10);
    void *np;
    if (h->vtable) np = (void *)func_00151930(h); else { h->refcount++; np = p; }
    dst->p = np; dst->b = src->b;
}
static void elem_destroy(Elem *e) {
    void *p = e->p; Hdr *h = (Hdr *)((char *)p - 0x10);
    if (--h->refcount == 0) {
        if (h->next + 0x10 != 0) func_002B2028(h);
        else { h->free_next = D_0040E618[-1]; D_0040E618[-1] = (s32)h; }
    }
}

void func_002E6878(VecElem *v, Elem *pos, u32 n, Elem *value)
{
    Elem *end;
    if (n == 0) return;
    end = v->end;
    if (((s32)((u8 *)v->cap - (u8 *)end) >> 3) >= (u32)n) {
        Elem sp; s32 epos;
        elem_copy(&sp, value);
        epos = (s32)((u8 *)end - (u8 *)pos) >> 3;
        if (n < (u32)epos) {
            Elem *m = end - n; s32 cnt; s32 i;
            func_001D9F40(m, end, end, 0);
            v->end = end + n;
            cnt = (s32)((u8 *)m - (u8 *)pos) >> 3;
            for (i = cnt; i > 0; i--) { Elem *dst; Elem *src; m--; end--; dst=end; src=m; elem_destroy(dst); elem_copy(dst, src); }
            func_001D94C0(pos, pos + n, &sp);
        } else {
            func_001D9598(end, n - epos, &sp, 0);
            v->end = end + (n - epos);
            func_001D9F40(pos, end, v->end, 0);
            v->end = v->end + epos;
            func_001D94C0(pos, end, &sp);
        }
        elem_destroy(&sp);
    } else {
        s32 size = (s32)((u8 *)end - (u8 *)v->begin) >> 3;
        s32 maxcap = (u32)size < n ? (s32)n : size;
        s32 newcap = size + maxcap;
        Elem *newbuf = NULL; u32 nbytes = (u32)newcap * 8;
        Elem *r1; Elem *newend; Elem *p; Elem *oldbegin;
        if (newcap != 0) {
            if (nbytes != 0) { newbuf = func_002B1FC0(nbytes); if (newbuf == NULL) newbuf = func_003D2910(nbytes); }
            else { u8 *base = (u8 *)D_0040E618; void *r = *(void **)(base - 4); if (r) { *(void **)(base - 4) = *(void **)r; newbuf = r; } else newbuf = func_00152D28(0); }
        } else nbytes = 0;
        r1 = func_001D9F40(v->begin, pos, newbuf, 0);
        r1 = func_001D9598(r1, n, value, 0);
        newend = func_001D9F40(pos, end, r1, 0);
        for (p = v->begin; p < v->end; p++) elem_destroy(p);
        oldbegin = v->begin;
        { s32 oldcap = (s32)((u8 *)v->cap - (u8 *)oldbegin) >> 3;
          if (oldcap != 0) { u32 nb = (u32)oldcap * 8;
              if (nb != 0) func_002B2028(oldbegin);
              else { *(void **)oldbegin = (void *)D_0040E618[-1]; D_0040E618[-1] = (s32)oldbegin; } } }
        v->end = newend; v->cap = newbuf + newcap; v->begin = newbuf;
    }
}
