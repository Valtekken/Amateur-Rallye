/* identical to func_00241160 (matched), with its names changed by decompdecomp */
typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
    void **unkC;
    void **unk10;
    s32 unk14;
    void **unk18;
    void **unk1C;
} S_00241160_arg;

extern void func_0024C5F0(void *);
extern void func_00250478(void *);

static inline void **idx_at(void **p, s32 i) { return p + i; }

void func_00241210(S_00241160_arg *arg0) {
    s32 count = (s32)(arg0->unk10 - arg0->unkC);
    s32 i = 0;
    if (count > 0) {
        do {
            func_0024C5F0(*idx_at(arg0->unkC, i));
            i++;
        } while (i < count);
    }
    {
        s32 count2 = (s32)(arg0->unk1C - arg0->unk18);
        if (count2 > 0) {
            i = 0;
            do {
                func_00250478(*idx_at(arg0->unk18, i));
                i++;
            } while (i < count2);
        }
    }
}
