extern void D_002AD390(void *);
extern void func_002067B8(void *, int);
extern void func_00219B10(void *);
extern void func_002B2028(void *);
extern void func_00385300(void *, int);
extern u32 D_0040E618[];
extern char D_004767A8[];
extern char D_00487288[];

typedef struct { void *b; void *e; void *c; } Vec;
typedef struct { char pad0[4]; void *vtable; Vec outer; char pad14[4]; Vec inner; char pad24[4]; void *p28; } S;

void func_0038D9F8(S *arg0, s32 arg1) {
    void *ib, *oe, *cur, *ob;
    s32 n, m, sz, sz2, sz3, cnt;
    s32 flag;
    Vec *v18;

    arg0->vtable = D_00487288;
    if (arg0->p28 != 0) {
        func_002067B8(arg0->p28, 3);
    }
    func_00219B10((char *)arg0 + 0x14);

    ib = arg0->inner.b;
    n = (s32)((u32)arg0->inner.c - (u32)ib) >> 2;
    if (n != 0) {
        sz = n << 2;
        if (sz != 0) {
            v18 = &arg0->outer;
            func_002B2028(ib);
            goto block_4;
        }
        *(void **)ib = (void *)D_0040E618[-1];
        D_0040E618[-1] = (u32)ib;
        goto block_4;
    }
block_4:
    v18 = &arg0->outer;
    cur = arg0->outer.b;
    oe = arg0->outer.e;
    if ((u32)cur < (u32)oe) {
        flag = arg1 & 1;
        do {
            func_00385300(cur, 2);
            cur = (void *)((char *)cur + 12);
        } while ((u32)cur < (u32)oe);
    }

    ob = v18->b;
    cnt = (s32)(((u32)v18->c - (u32)ob) * 0xAAAAAAABu) >> 2;
    if (cnt != 0) {
        sz3 = cnt * 12;
        if (sz3 != 0) {
            func_002B2028(ob);
        } else {
            *(void **)ob = (void *)D_0040E618[-1];
            D_0040E618[-1] = (u32)ob;
        }
    }

    arg0->vtable = D_004767A8;
    if ((arg1 & 1) != 0) {
        D_002AD390(arg0);
    }
}
