typedef struct {
    u64 a;
    u64 b;
} RegPair;

typedef struct {
    u32 w0, w4, w8, wC, w10, w14;
    RegPair ab;
    s32 tag;
    u32 pad;
} Elem;

typedef struct { Elem *begin; Elem *end; Elem *cap; u32 unk; } Vec430;

typedef struct {
    u8 pad[0xC0];
    u64 c0;
    u64 d0;
    u64 e0;
    u64 f0;
} Gfx;

typedef struct {
    u8 pad[0x140];
    s32 tag;
    void *p144;
} Ctx;

extern Vec430 D_0042E430;
extern Elem D_0042EA88;
extern Gfx D_0042DE60;
extern s32 D_0042DCA0;
extern s32 D_0042DE10;

extern void func_002DE820(Vec430 *, Elem *, s32, Elem *);
extern void func_002FA058(void *, s32 *);
extern void func_00327340(s32);

void func_00311C50(Ctx *arg0, s32 *arg1) {
    s32 idx = *arg1;
    Elem *e;

    {
        Elem *begin = D_0042E430.begin;
        Elem *end = D_0042E430.end;
        s32 count = end - begin;
        if (idx >= count) {
            Elem def;
            s32 target = (idx + 0x10) & ~0xF;
            def.ab.a &= 0xFFFFFFFFFFFFC000ULL; def.ab.b &= 0xFFFFFFFFFFFFC000ULL;
            def.ab.a &= 0x4000FFFFFULL;        def.ab.b &= 0x4000FFFFFULL;
            def.ab.a &= 0xFFC0FFFFFFFFFFFFULL; def.ab.b &= 0xFFC0FFFFFFFFFFFFULL;
            def.ab.a &= 0xFFF03FFFULL;         def.ab.b &= 0xFFF03FFFULL;
            def.ab.a &= 0x103FFFFFFFFFULL;     def.ab.b &= 0x103FFFFFFFFFULL;
            def.ab.a &= 0xF03FFFFFFFFFFFFFULL; def.ab.b &= 0xF03FFFFFFFFFFFFFULL;
            def.tag = 0x7FFFFFFF;
            def.w0 = 0; def.w4 = 0; def.w8 = 0; def.wC = 0; def.w10 = 0; def.w14 = 0;
            if ((u32)target < (u32)count) {
                Elem *ne = begin + target;
                s32 n;
                if (ne < end) {
                    Elem *p;
                    for (p = ne; p < end; p++) ;
                }
                n = end - ne;
                D_0042E430.end -= n;
            } else {
                func_002DE820(&D_0042E430, end, target - count, &def);
            }
        }
    }

    e = &D_0042E430.begin[idx];
    if (e->tag != arg0->tag) {
        s32 tag = arg0->tag;
        func_002FA058(arg0->p144, arg1);
        idx = *arg1;
        {
            Elem *begin = D_0042E430.begin;
            Elem *end = D_0042E430.end;
            s32 count = end - begin;
            if (idx >= count) {
                Elem def;
                s32 target = (idx + 0x10) & ~0xF;
                def.ab.a &= 0xFFFFFFFFFFFFC000ULL; def.ab.b &= 0xFFFFFFFFFFFFC000ULL;
                def.ab.a &= 0x4000FFFFFULL;        def.ab.b &= 0x4000FFFFFULL;
                def.ab.a &= 0xFFC0FFFFFFFFFFFFULL; def.ab.b &= 0xFFC0FFFFFFFFFFFFULL;
                def.ab.a &= 0xFFF03FFFULL;         def.ab.b &= 0xFFF03FFFULL;
                def.ab.a &= 0x103FFFFFFFFFULL;     def.ab.b &= 0x103FFFFFFFFFULL;
                def.ab.a &= 0xF03FFFFFFFFFFFFFULL; def.ab.b &= 0xF03FFFFFFFFFFFFFULL;
                def.tag = 0x7FFFFFFF;
                def.w0 = 0; def.w4 = 0; def.w8 = 0; def.wC = 0; def.w10 = 0; def.w14 = 0;
                if ((u32)target < (u32)count) {
                    Elem *ne = begin + target;
                    s32 n;
                    if (ne < end) {
                        Elem *p;
                        for (p = ne; p < end; p++) ;
                    }
                    n = end - ne;
                    D_0042E430.end -= n;
                } else {
                    func_002DE820(&D_0042E430, end, target - count, &def);
                }
            }
        }
        e = &D_0042E430.begin[idx];
        *e = D_0042EA88;
        e->tag = tag;
        D_0042DCA0++;
    }

    idx = *arg1;
    func_00327340(idx);
    e = &D_0042E430.begin[idx];

    D_0042DE60.c0 = (D_0042DE60.c0 & 0xFFFFFFFFFFFFC000ULL) | (e->w4 & 0x3FFF);
    D_0042DE60.c0 = (D_0042DE60.c0 & 0xFFF03FFFULL) | ((u64)(e->w8 & 0x3F) << 14);
    D_0042DE60.c0 = (D_0042DE60.c0 & 0xFC0FFFFFULL) | ((u64)(e->w0 & 0x3F) << 20);
    D_0042DE60.c0 = (D_0042DE60.c0 & 0xC3FFFFFFULL) | ((u64)(e->wC & 0xF) << 26);
    D_0042DE60.c0 = (D_0042DE60.c0 & 0x43FFFFFFFFULL) | ((u64)(e->w10 & 0xF) << 30);
    D_0042DE60.d0 = (D_0042DE60.d0 & ~0x1CULL) | ((u64)(e->w14 & 7) << 2);
    D_0042DE60.d0 &= ~0x200ULL;
    D_0042DE60.e0 = e->ab.a;
    D_0042DE60.f0 = e->ab.b;
    D_0042DE10++;
}
