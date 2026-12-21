extern void func_001D1FD0(void *);
extern void func_001D4040(void *, void *);
extern void *func_00152D28(int);
extern void *func_00152F00(void *, void *, void *, int);
extern void func_00219898(void *, void *, int, int *);
extern void func_002B2028(void *);
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void func_003F93CC(void *, void *, int);
extern void func_0034BFC8(void *, void *, int, int *);
extern void *func_00220B98(int);
extern int D_002AD408(int);

extern u8 D_00485EF0[], D_00485EF8[], D_00485F00[], D_00485F08[], D_00485F18[];
extern u8 D_00485F60[];
extern u32 D_00485F40[];
extern int D_0040E618[];

typedef struct { void *start; void *finish; void *cap; } Vec;

typedef struct {
    u8 b0;
    u8 f1, f2, f3;
    Vec v;
    s32 x10;
} Sub;

typedef struct {
    void *vt;
    void *p4;
    s32 s8;
    s32 sC;
    Sub sub10;
    s32 s24, s28, s2C, s30, s34;
    Sub sub38;
    u8 tail[0x140 - 0x50];
} Obj;

#define VEC_RESERVE(vp, nv) { \
    Vec *v_ = (vp); \
    u32 n_ = (nv); \
    void *start_ = v_->start; \
    void *finish_ = v_->finish; \
    s32 count_ = ((s32)finish_ - (s32)start_) >> 2; \
    if ((u32)(((s32)v_->cap - (s32)start_) >> 2) < n_) { \
        void *mem_; \
        u32 bytes_ = n_ << 2; \
        if (n_ != 0) { \
            if (bytes_ != 0) { \
                mem_ = func_002B1FC0(bytes_); \
                if (!mem_) mem_ = func_003D2910(bytes_); \
            } else { \
                int *fl_ = &D_0040E618[0]; \
                int *p_ = (int *)*(fl_ - 1); \
                if (p_) { mem_ = p_; *(fl_ - 1) = *p_; } \
                else mem_ = func_00152D28(0); \
            } \
        } else { \
            mem_ = 0; \
        } \
        func_003F93CC(mem_, start_, count_ * 4); \
        if (((s32)v_->cap - (s32)v_->start) >> 2) func_002B2028(v_->start); \
        v_->start = mem_; \
        v_->cap = (char *)mem_ + n_ * 4; \
        v_->finish = (char *)mem_ + count_ * 4; \
    } \
}

#define SUB_INIT(sp) { \
    Sub *s_ = (sp); \
    u8 t_ = s_->f1; \
    s_->f1 = 0; \
    s_->f2 = 0; \
    s_->f1 = t_; \
    s_->f3 = 0; \
}

#define LOOKUP_N(nn) { \
    void *p_ = func_00152F00(table, table_end, &hundred, 0); \
    u64 v_; \
    if (p_ != table_end) v_ = *(u64 *)p_; else v_ = *(u64 *)(table + 0xD8); \
    (nn) = (u32)(s32)v_; \
}

void *func_003453D0(Obj *arg0) {
    Sub *sub10 = &arg0->sub10;
    Sub *sub38 = &arg0->sub38;
    u8 *table = D_00485F60;
    u8 *table_end = table + 0xE0;
    u8 tmp[8];
    u64 hundred = 0x64;
    u32 n;
    int zero;

    func_001D1FD0(arg0);
    arg0->vt = D_00485F40;
    sub10->v.start = 0;
    sub10->v.cap = 0;
    sub10->v.finish = 0;
    sub10->x10 = 0;
    SUB_INIT(sub10);

    LOOKUP_N(n);
    VEC_RESERVE(&sub10->v, n);
    zero = 0;
    func_0034BFC8(&sub10->v, sub10->v.finish, n, &zero);

    sub38->v.start = 0;
    sub38->v.cap = 0;
    sub38->v.finish = 0;
    SUB_INIT(sub38);

    LOOKUP_N(n);
    VEC_RESERVE(&sub38->v, n);
    zero = 0;
    func_00219898(&sub38->v, sub38->v.finish, n, &zero);

    arg0->p4 = func_00220B98(D_002AD408(0xB0));
    arg0->s8 = 0;
    arg0->sC = -1;

    func_001D4040(&tmp[0], D_00485EF0);
    func_001D4040(&tmp[0], D_00485EF8);
    arg0->s24 = *(s32 *)&tmp[0];
    func_001D4040(&tmp[0], D_00485F00);
    arg0->s28 = *(s32 *)&tmp[0];
    func_001D4040(&tmp[0], D_00485F08);
    arg0->s2C = *(s32 *)&tmp[0];
    func_001D4040(&tmp[0], D_00485F18);
    arg0->s34 = *(s32 *)&tmp[0];
    arg0->s30 = *(s32 *)&tmp[0];
}
