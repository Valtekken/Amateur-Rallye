typedef struct { s32 *a; s32 pad1[2]; s32 *b; s32 *vb, *ve, *vc; void *arr; s32 pad2[2]; s32 cnt; } Reg;
typedef struct { void *obj; s32 n; } Ent;
typedef struct { s32 a, b, c, d, e; } Obj;
extern void D_002AD390(void *);
extern void func_00152720(void *, void *, void *);
extern void func_002B2028(void *);
extern u32 D_0040E618[16];
extern struct { u8 *b, *e, *c; } D_0040E658;
extern Reg D_004262D0;
void func_002ED658(Obj *arg0, s32 arg1) {
    s32 idx, last, other, sp10;
    Ent *e1, *e2;
    void *p;
    idx = arg0->b;
    if (idx >= 0) {
        e1 = &((Ent *)D_004262D0.arr)[D_004262D0.a[idx]];
        e1->n--;
        if (e1->n == 0) {
            sp10 = idx;
            last = --D_004262D0.cnt;
            other = D_004262D0.a[idx];
            if (other != last) {
                e2 = &((Ent *)D_004262D0.arr)[last];
                e1 = &((Ent *)D_004262D0.arr)[other];
                D_004262D0.b[last] = other;
                D_004262D0.a[other] = last;
                e1->obj = e2->obj;
                e1->n = e2->n;
            }
            p = D_0040E658.b;
            if (D_0040E658.c != p) ((Obj *)p)->a = 0;
            ((Ent *)D_004262D0.arr)[last].obj = 0;
            if (D_004262D0.vb != D_004262D0.ve) *D_004262D0.vb++ = sp10;
            else func_00152720(&D_004262D0, &D_004262D0.vb, &sp10);
        }
        arg0->b = -1;
    }
    if (arg1 & 1) D_002AD390(arg0);
}
