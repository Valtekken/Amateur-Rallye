typedef struct { char *p; s32 n; } Elem;

typedef struct {
    s32 len;
    s32 cap;
    s32 refs;
    s32 flag;
    char data[1];
} Str;

extern void func_002B2028(void *);
extern void func_00152720(void *, s32 *, s32 *);
extern void D_002AD390(void *);
extern s32 D_0040E618[];
extern char D_0040E658[];

typedef struct {
    s32 *unk0;      /* 0x00 */
    s32 pad4;
    s32 pad8;
    s32 *unkC;      /* 0x0C */
    s32 pad10;
    s32 pad14;
    s32 *vec_begin; /* 0x18 */
    s32 *vec_end;   /* 0x1C */
    s32 *vec_cap;   /* 0x20 */
    Elem *unk24;    /* 0x24 */
    s32 pad28;
    s32 pad2C;
    s32 unk30;      /* 0x30 */
} Glob;

extern Glob D_004262D0;

void func_0038D1A8(void *arg0, s32 arg1) {
    Glob *G = &D_004262D0;
    s32 *self4 = (s32 *)((char *)arg0 + 4);
    s32 idx = *self4;
    s32 temp_20;
    s32 removed;
    s32 last;
    Elem *dst_last;
    Elem *dst_removed;
    Elem sp;
    s32 sp10;

    if (idx < 0) goto done;

    {
        Elem *e = &G->unk24[G->unk0[idx]];
        s32 n = e->n - 1;
        e->n = n;
        if (n != 0) goto mark_done;
    }

    {
        s32 idx2 = *self4;
        sp10 = idx2;
        last = G->unk30 - 1;
        removed = G->unk0[idx2];
        G->unk30 = last;
        if (removed != last) {
            dst_last = &G->unk24[last];
            dst_removed = &G->unk24[removed];
            temp_20 = G->unkC[last];
            if (dst_last != dst_removed) {
                Str *c1 = (Str *)(dst_removed->p - 16);
                c1->refs = c1->refs - 1;
                if (c1->refs == 0) {
                    if (c1->cap + 0x10 != 0) {
                        func_002B2028(c1);
                    } else {
                        ((s32 *)dst_removed->p)[-4] = D_0040E618[-1];
                        D_0040E618[-1] = (s32)c1;
                    }
                }
                {
                    char *s = dst_last->p;
                    Str *c2 = (Str *)(s - 16);
                    if (c2->flag != 0) {
                        s = (char *)func_00151930(c2);
                    } else {
                        c2->refs = c2->refs + 1;
                    }
                    dst_removed->p = s;
                }
            }
            dst_removed->n = dst_last->n;
            G->unk0[temp_20] = removed;
            G->unkC[removed] = temp_20;
        }

        dst_last = &G->unk24[G->unk30];
        {
            Str *ce = (Str *)D_0040E658;
            char *s;
            if (ce->flag != 0) {
                s = (char *)func_00151930(ce);
            } else {
                s = D_0040E658 + 0x10;
                ce->refs = ce->refs + 1;
            }
            sp.p = s;
            sp.n = 0;
            if (&sp != dst_last) {
                Str *c1 = (Str *)(dst_last->p - 16);
                c1->refs = c1->refs - 1;
                if (c1->refs == 0) {
                    if (c1->cap + 0x10 != 0) {
                        func_002B2028(c1);
                    } else {
                        ((s32 *)dst_last->p)[-4] = D_0040E618[-1];
                        D_0040E618[-1] = (s32)c1;
                    }
                }
                {
                    char *s2 = sp.p;
                    Str *c2 = (Str *)(s2 - 16);
                    if (c2->flag != 0) {
                        s2 = (char *)func_00151930(c2);
                    } else {
                        c2->refs = c2->refs + 1;
                    }
                    dst_last->p = s2;
                }
            }
            dst_last->n = sp.n;

            {
                Str *c3 = (Str *)(sp.p - 16);
                c3->refs = c3->refs - 1;
                if (c3->refs == 0) {
                    if (c3->cap + 0x10 != 0) {
                        func_002B2028(c3);
                    } else {
                        ((s32 *)sp.p)[-4] = D_0040E618[-1];
                        D_0040E618[-1] = (s32)c3;
                    }
                }
            }
        }

        {
            s32 **vec = &G->vec_begin;
            s32 *vend = vec[1];
            s32 *vcap = vec[2];
            if (vend != vcap) {
                if (vend != NULL) {
                    *vend = sp10;
                }
                vec[1] = vend + 1;
            } else {
                func_00152720(vec, vend, &sp10);
            }
        }
    }

mark_done:
    *self4 = -1;
done:
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
