typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} S_002412C0_arg;

extern void func_002410A0(void *, s32);
extern void func_00241210(void *);
extern void func_0024C2B0(s32);
extern s32 func_0023F778(void *);
extern void func_00251618(s32, s32);

static inline s32 *idx_at(s32 *p, s32 i) { return p + i; }

void func_002412C0(S_002412C0_arg *arg0) {
    s32 i = 0;
    s32 count;
    s32 r;
    
    func_002410A0(arg0, 1);
    func_00241210(arg0);
    
    count = (arg0->unk10 - arg0->unkC) >> 2;
    if (count > 0) {
        do {
            func_0024C2B0(*idx_at((s32 *)arg0->unkC, i));
            i++;
        } while (i < count);
    }
    
    i = 0;
    r = func_0023F778(arg0);
    count = (arg0->unk1C - arg0->unk18) >> 2;
    if (count > 0) {
        do {
            func_00251618(*idx_at((s32 *)arg0->unk18, i), r);
            i++;
        } while (i < count);
    }
}
