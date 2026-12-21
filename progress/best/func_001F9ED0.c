typedef struct Elem {
    s32 a0; s32 a4; s32 a8; s32 aC;
    s32 a10; s32 a14; s32 a18;
    s32 a1C; s32 a20; s32 a24;
    s32 a28; s32 a2C; s32 a30;
} Elem; /* 0x34 */

typedef struct Node {
    Elem *ptr;  /* 0 */
    Elem *cur;  /* 4 */
    Elem *cap;  /* 8 */
} Node; /* 0xC */

typedef struct A0 {
    Node *begin; /* 0 */
    Node *end;   /* 4 */
    Node *cap;   /* 8 */
    s32 unkC;    /* C */
    void *p10;   /* 10 */
} A0;

typedef struct P10Inner { void *p0; } P10Inner;
typedef struct P10 { u8 pad[0x24]; P10Inner *p24; } P10;

typedef struct Vec { Elem *begin; Elem *end; Elem *cap; } Vec;
typedef struct StrHdr { void *next; s32 data; s32 ref; s32 flag; } StrHdr;

extern void *func_001F9980(void *dst, void *a1, void *src);
extern s32 func_00153F40(void *a0, void *a1, s32 a2, u32 a3);
extern s32 func_001F92A8(Elem *e);
extern void func_0020F310(void *v, void *pos, Elem *val);
extern void func_00213EC0(A0 *a0, Node *pos, Vec *v);
extern Elem *func_0021D2C8(Vec *dst, Vec *src);
extern void func_002B2028(void *hdr, void *ptr);
extern void func_003F9698(void *a0, void *a1);

extern void *D_0040E618[];
extern u8 D_00478160[];
extern char D_00478168[];

void func_001F9ED0(A0 *arg0, Elem *arg1) {
    void *sp0;
    void *sp10;
    Vec local;
    Node *it;
    Node *end;
    Elem *obj;

    if (arg1->aC < 0) return;

    func_001F9980(&sp0, arg0->p10, (u8 *)((P10 *)arg0->p10)->p24->p0 + arg1->aC * 0x58);

    it = arg0->begin;
    end = arg0->end;
    if (it != end) {
        do {
            obj = it->ptr;
            if (obj->aC >= 0) {
                func_001F9980(&sp10, arg0->p10, (u8 *)((P10 *)arg0->p10)->p24->p0 + obj->aC * 0x58);
                if ((!(arg1->a0 == 0) == !(obj->a0 == 0)) &&
                    (!((arg1->a28 == 0)) == !((obj->a28 == 0))) &&
                    (!((arg1->a10 == 0)) != !((obj->a10 == 0)))) {
                    if (func_00153F40(&sp10, &sp0, 0, 0xFFFFFFFF) == 0) {
                        Elem *cur = it->cur;
                        Elem *cap = it->cap;
                        if (cur == cap) {
                            func_0020F310(it, cur, arg1);
                        } else {
                            if (cur) {
                                cur->a0 = arg1->a0;
                                cur->a4 = arg1->a4;
                                cur->a8 = arg1->a8;
                                cur->aC = arg1->aC;
                                cur->a10 = arg1->a10;
                                cur->a14 = arg1->a14;
                                cur->a18 = arg1->a18;
                                cur->a1C = arg1->a1C;
                                cur->a20 = arg1->a20;
                                cur->a24 = arg1->a24;
                                cur->a28 = arg1->a28;
                                cur->a2C = arg1->a2C;
                                cur->a30 = arg1->a30;
                            }
                            it->cur = cur + 1;
                        }
                        {
                            StrHdr *h = (StrHdr *)((u8 *)sp10 - 0x10);
                            h->ref--;
                            if (h->ref == 0) {
                                if ((u32)h->data + 0x10 != 0) { func_002B2028(h, sp10); }
                                else { h->next = D_0040E618[-1]; D_0040E618[-1] = h; }
                            }
                        }
                        {
                            StrHdr *h = (StrHdr *)((u8 *)sp0 - 0x10);
                            h->ref--;
                            if (h->ref == 0) {
                                if ((u32)h->data + 0x10 != 0) { func_002B2028(h, sp0); }
                                else { h->next = D_0040E618[-1]; D_0040E618[-1] = h; }
                            }
                        }
                        return;
                    }
                }
                {
                    StrHdr *h = (StrHdr *)((u8 *)sp10 - 0x10);
                    h->ref--;
                    if (h->ref == 0) {
                        if ((u32)h->data + 0x10 != 0) { func_002B2028(h, sp10); }
                        else { h->next = D_0040E618[-1]; D_0040E618[-1] = h; }
                    }
                }
            }
            it++;
        } while (it != end);
    }

    {
        StrHdr *h = (StrHdr *)((u8 *)sp0 - 0x10);
        u8 *p;
        if (h->next != 0) { p = (u8 *)sp0 + (s32)h->next; *p = 0; p = (u8 *)sp0; }
        else { p = D_00478160; }
        func_003F9698(D_00478168, p);
    }

    local.begin = 0; local.end = 0; local.cap = 0;
    func_0020F310(&local, 0, arg1);

    if (arg0->unkC == -1) {
        if (func_001F92A8(arg1) == 0) {
            /* no-op */
        } else {
            arg0->unkC = (s32)(arg0->end - arg0->begin);
        }
        if (arg0->end == arg0->cap) {
            func_00213EC0(arg0, arg0->end, &local);
        } else {
            /* insert */
        }
    } else {
        if (func_001F92A8(arg1) != 0) {
            if (arg0->end != arg0->cap) {
                /*  */
            }
            func_00213EC0(arg0, arg0->end, &local);
        } else {
            /* path */
        }
    }

    /* cleanup local */
    if (local.begin) {
        /* free */
    }

    {
        StrHdr *h = (StrHdr *)((u8 *)sp0 - 0x10);
        h->ref--;
        if (h->ref == 0) {
            if ((u32)h->data + 0x10 != 0) { func_002B2028(h, sp0); }
            else { h->next = D_0040E618[-1]; D_0040E618[-1] = h; }
        }
    }
}
