extern void D_002AD390(void *);
extern void func_00175AD0(void *, int);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

typedef struct { void *b; void *e; void *c; } Vec;

void func_00176B20(Vec *arg0, int arg1) {
    void *oe = arg0->e;
    void *cur = arg0->b;
    void *ob;
    int m, sz;

    if ((u32)cur < (u32)oe) {
        do {
            char *stop = ((Vec *)cur)->e;
            char *x = ((Vec *)cur)->b;
            void *next = (char *)cur + 12;

            if ((u32)x < (u32)stop) {
                do {
                    func_00175AD0(x, 2);
                    x += 0x30;
                } while ((u32)x < (u32)stop);
            }

            {
                void *q = ((Vec *)cur)->b;
                u32 ec = (u32)((Vec *)cur)->c;
                m = (s32)((ec - (u32)q) * 0xAAAAAAABu) >> 4;
                if (m != 0) {
                    sz = m * 0x30;
                    if (sz != 0) {
                        cur = next;
                        func_002B2028(q);
                        goto next_outer;
                    } else {
                        *(void **)q = (void *)D_0040E618[-1];
                        D_0040E618[-1] = (u32)q;
                    }
                }
            }
            cur = next;
        next_outer:
            ;
        } while ((u32)cur < (u32)oe);
    }

    {
        u32 oc = (u32)arg0->c;
        ob = arg0->b;
        m = (s32)((oc - (u32)ob) * 0xAAAAAAABu) >> 2;
        if (m != 0) {
            sz = m * 12;
            if (sz != 0) {
                func_002B2028(ob);
            } else {
                *(void **)ob = (void *)D_0040E618[-1];
                D_0040E618[-1] = (u32)ob;
            }
        }
    }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
