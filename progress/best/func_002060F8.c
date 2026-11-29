extern void func_002B2028(void*);
extern s32 func_003F93CC(void*,void*,s32);
extern void *D_0040E618[];

typedef struct { void *f0, *f4; char pad[0x7c]; u32 cnt; } Hdr;
typedef struct { char pad0[4]; void **b, **e; char pad1[0x78]; u32 cnt; } Outer;

void func_002060F8(Outer *o) {
    void **b = o->b;
    void **e = o->e;
    if (b != e) {
        if ((u32)(((s32)e - (s32)b) / 0x34) >= 2U) {
            do {
                e = (void **)((char *)e - 0x34);
                o->e = e;
                void **item = (void **)*e;
                s32 n = ((s32)item[2] - (s32)item) >> 1;
                if (n != 0) {
                    s32 bytes = n << 1;
                    if (bytes == 0) {
                        *(void **)item = D_0040E618[-1];
                        D_0040E618[-1] = item;
                    } else {
                        func_002B2028(item);
                    }
                }
            } while ((u32)(((s32)o->e - (s32)o->b) / 0x34) >= 2U);
        }
        Hdr *h = (Hdr *)o->b;
        func_003F93CC(h->f0, h->f4, 0);
        h->f4 = (void *)((char *)h->f4 - ((char *)h->f4 - (char *)h->f0));
        o->cnt++;
    }
}
