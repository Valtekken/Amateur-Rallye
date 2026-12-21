extern void func_00178260(void *);
extern void func_002698B8(void *);

typedef struct {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    void **unk14;
    void **unk18;
    void *unk1C;
    void **unk20;
    void **unk24;
} S_func_00173C18_arg0;

static inline void **idx_at(void **p, s32 i) { return p + i; }

void func_00173C18(S_func_00173C18_arg0 *arg0) {
    s32 i = 0;
    s32 count = (s32)(arg0->unk24 - arg0->unk20);
    if (count > 0) {
        do {
            func_002698B8(*(void **)((u8 *)*idx_at(arg0->unk20, i) + 0x18));
            i++;
        } while (i < count);
    }
    {
        s32 count2 = (s32)(arg0->unk18 - arg0->unk14);
        if (count2 > 0) {
            i = 0;
            do {
                func_00178260(*idx_at(arg0->unk14, i));
                i++;
            } while (i < count2);
        }
    }
}
