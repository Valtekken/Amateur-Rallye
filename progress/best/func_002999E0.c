extern void func_00154E78(void **, s32, s32, s32, s32, s32);
extern s32 func_00206588(void *);
extern void func_002068C0(s32, void *, s32 *, s32 *);
extern s32 func_00299D90(void *, void **, s32 *, s32 *, s32 *, s32 *, s32);
extern void func_002B2028(void *, void *);
extern s32 func_00151930(void *);
extern s32 D_0040E618[];
extern void *D_0047B700;

typedef struct { s32 pad[4]; void *next; } Node;

s32 func_002999E0(void *arg0, void *arg1, void **arg2, s32 *arg3, s32 *arg4) {
    void *sp0, *sp10;
    s32 sp20 = 0, sp24 = 0, sp28 = 0, sp2C = 0, sp30 = 0, sp34 = 0;
    void *sp38 = arg1;
    s32 sp3C = 0, sp40 = 1;
    s32 var_30 = 0, var_21 = 0, var_20 = 0;
    void *p;
    s32 res, icon;
    *arg3 = 0; *arg4 = 0;
    p = *arg2;
    if (((Node *)p)[-1].next != 0) p = func_00151930((char *)p - 0x10);
    else ((s32 *)((char *)p - 0x10))[2]++;
    sp0 = p;
    if (((Node *)sp0)[-1].next != 0) {
        do {
            p = sp0;
            {
                Node *q = (Node *)((char *)p - 0x10);
                if (q->next != 0) p = func_00151930(q);
                else ((s32 *)q)[2]++;
            }
            sp10 = p;
            sp24 = 0; sp28 = 0; sp2C = 0; sp40 = 0;
            res = func_00299D90(arg0, &sp10, &sp20, &sp24, &sp28, &sp2C, 1);
            *arg3 += sp24;
            var_20 += sp2C;
            sp30 = 0; sp34 = 0;
            *arg4 += sp28;
            icon = *(s32 *)((char *)sp38 + 0x4C);
            if (func_00206588((void *)icon) != 0) {
                s32 t = func_00206588((void *)icon);
                void *v = *(void **)((char *)sp10 - 0x10);
                void *s;
                if (v == 0) s = &D_0047B700;
                else { *(char *)v = 0; s = sp10; }
                func_002068C0(t, s, &sp30, &sp34);
            }
            {
                s32 lim = *(s32 *)((char *)arg0 + 0x24);
                s32 t1 = *(s32 *)((char *)*arg2 - 0x10);
                var_30 += sp30;
                if (var_30 >= lim) {
                    if (lim != 0) {
                        var_21 = 1;
                        func_00154E78(arg2, 0, *arg3 - var_20 * 2, 0, 0, 0);
                        func_00154E78(arg2, t1 - *(s32 *)((char *)sp0 - 0x10), t1, 0, 0, 0);
                    } else {
                        if (res == 2) {
                            var_21 = 1;
                            func_00154E78(arg2, 0, *arg3, 0, 0, 0);
                            func_00154E78(arg2, var_20 * 2 + (t1 - *(s32 *)((char *)sp0 - 0x10)), t1, 0, 0, 0);
                        } else if (res == 3) {
                            var_21 = 1;
                            func_00154E78(arg2, 0, *arg3 - var_20 * 2, 0, 0, 0);
                            sp3C = 1;
                        } else {
                            func_00154E78((void **)((char *)&sp20 - 0x10), 0, sp20 + sp24 + sp28 - sp2C * 2, 0, 0, 0);
                        }
                    }
                } else {
                    if (res == 2) {
                        var_21 = 1;
                        func_00154E78(arg2, 0, *arg3, 0, 0, 0);
                        func_00154E78(arg2, var_20 * 2 + (t1 - *(s32 *)((char *)sp0 - 0x10)), t1, 0, 0, 0);
                    } else if (res == 3) {
                        var_21 = 1;
                        func_00154E78(arg2, 0, *arg3 - var_20 * 2, 0, 0, 0);
                        sp3C = 1;
                    } else {
                        func_00154E78((void **)((char *)&sp20 - 0x10), 0, sp20 + sp24 + sp28 - sp2C * 2, 0, 0, 0);
                    }
                }
            }
            {
                Node *q = (Node *)((char *)sp10 - 0x10);
                s32 c = ((s32 *)q)[2] - 1;
                ((s32 *)q)[2] = c;
                if (c == 0) {
                    if ((s32)((char *)q + 4) != 0) func_002B2028(q, D_0040E618);
                    else { *(void **)sp10 = (void *)D_0040E618[3]; D_0040E618[3] = (s32)q; }
                }
            }
        } while (((Node *)sp0)[-1].next != 0 && var_21 == 0);
    }
    {
        Node *q = (Node *)((char *)sp0 - 0x10);
        s32 c = ((s32 *)q)[2] - 1;
        ((s32 *)q)[2] = c;
        if (c == 0) {
            if ((s32)((char *)q + 4) != 0) func_002B2028(q, sp0);
            else { *(void **)sp0 = (void *)D_0040E618[3]; D_0040E618[3] = (s32)q; }
        }
    }
    return sp3C;
}
