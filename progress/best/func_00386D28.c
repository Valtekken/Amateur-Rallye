typedef struct S86 { void *f0; void *f4; void *f8; s32 fC; void *f10; void *f14; void *f18; } S86;
typedef struct RC { void *next; s32 pad4; s32 count; s32 flag; } RC;

extern s32 func_003FA9B8(void *);
extern void func_00151A28(void *, s32, s32, void *, s32);
extern void *func_002B4AD8(void);
extern s32 func_00213B70(void *, void *, s32, s32);
extern s32 func_0038B8B0(void *, s32, s32);
extern s32 func_00151930(void);
extern void func_001539A0(void *, s32, s32, void *, s32, s32, void *);
extern void func_002B2028(void *);
extern void func_002B8438(void *);
extern void func_002B84E0(void *, s32);
extern void func_00387188(void *);
extern void func_00387258(void *);
extern void *func_0038D7D8(void *);
extern void *D_002AD408(s32);
extern RC D_0040E658;
extern s32 D_00484828[];

#define REL(v) do { \
    void *v_ = (v); \
    if (v_ != 0) { \
        RC *h_ = (RC *)((u8 *)v_ - 0x10); \
        s32 c_ = h_->count - 1; \
        h_->count = c_; \
        if (c_ == 0) { \
            if ((u8 *)h_->next + 0x10 != 0) { \
                func_002B2028(h_); \
            } else { \
                h_->next = (void *)D_0040E658.next; \
                D_0040E658.next = (void *)h_; \
            } \
        } \
    } \
} while (0)

#define ACQ(dst, v) do { \
    void *v_ = (v); \
    RC *h_ = (RC *)((u8 *)v_ - 0x10); \
    if (h_->flag != 0) (dst) = (void *)func_00151930(); \
    else { h_->count = h_->count + 1; (dst) = v_; } \
} while (0)

s32 func_00386D28(S86 *s, void *arg1, s32 arg2) {
    u8 *p = (u8 *)s + 8;
    s32 len;
    void *t;
    void *vt;
    s32 a, b;
    s32 r;
    s32 sp0;
    s32 sp10;
    s32 sp18;
    s32 sp50, sp54;
    s32 out;

    s->fC = arg2;
    func_00151A28(p, 0, -1, arg1, func_003FA9B8(arg1));
    t = func_002B4AD8();
    vt = *(void **)t;
    r = ((s32 (*)(void *))*(void **)((u8 *)vt + 0x2C))((u8 *)t + *(s16 *)((u8 *)vt + 0x28));
    a = func_00213B70(p, (void *)r, 0, func_003FA9B8((void *)r));
    b = func_0038B8B0(p, 0x5C, -1);
    if (a != -1 && b != -1) {
        t = func_002B4AD8();
        vt = *(void **)t;
        r = ((s32 (*)(void *))*(void **)((u8 *)vt + 0x2C))((u8 *)t + *(s16 *)((u8 *)vt + 0x28));
        a = a + func_003FA9B8((void *)r);
        out = b - (a - 1);
        if (D_0040E658.flag != 0) {
            sp0 = func_00151930();
        } else {
            sp0 = (s32)&D_0040E658 + 0x10;
            D_0040E658.count++;
        }
        func_001539A0(&sp0, 0, -1, p, a, out, (void *)sp0);
        if (&sp0 != (s32 *)p) {
            REL(*(void **)p);
            ACQ(*(void **)p, (void *)sp0);
        }
        REL((void *)sp0);

        func_002B8438(&sp10);
        s->f10 = &sp10;
        sp18 = (s32)D_00484828;
        vt = *(void **)((u8 *)&sp10 + 8);
        ((void (*)(void *, void *, s32, s32))*(void **)((u8 *)vt + 0x4C))(
            (u8 *)&sp10 + *(s16 *)((u8 *)vt + 0x48), arg1, 0, 1);
        vt = *(void **)((u8 *)s->f10 + 8);
        if (((s32 (*)(void *))*(void **)((u8 *)vt + 0x44))((u8 *)s->f10 + *(s16 *)((u8 *)vt + 0x40)) != 0) {
            vt = *(void **)((u8 *)s->f10 + 8);
            ((void (*)(void *, s32 *))*(void **)((u8 *)vt + 0x94))(
                (u8 *)s->f10 + *(s16 *)((u8 *)vt + 0x90), &sp50);
            if (sp50 != 0xF001) goto fail;
            vt = *(void **)((u8 *)s->f10 + 8);
            ((void (*)(void *, s32 *))*(void **)((u8 *)vt + 0x94))(
                (u8 *)s->f10 + *(s16 *)((u8 *)vt + 0x90), &sp54);
            if (sp54 != 0x7D) goto fail;
            s->f4 = func_0038D7D8(D_002AD408(0x2C));
            func_00387188(s);
            func_00387258(s);
            out = (s32)s->f4;
            sp18 = (s32)D_00484828;
            func_002B84E0(&sp10, 2);
            return out;
        }
        sp18 = (s32)D_00484828;
    fail:
        func_002B84E0(&sp10, 2);
        return 0;
    }
    for (;;) {
    }
}
