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

extern void func_0024C620(void *);
extern void func_00250440(void *);

void func_00241160(S_00241160_arg *arg0) {
    s32 count;
    s32 i;

    count = ((s32)arg0->unk10 - (s32)arg0->unkC) >> 2;
    if (count > 0) {
        i = 0;
        do {
            func_0024C620(arg0->unkC[i]);
            i++;
        } while (i < count);
    }

    count = ((s32)arg0->unk1C - (s32)arg0->unk18) >> 2;
    if (count > 0) {
        i = 0;
        do {
            func_00250440(arg0->unk18[i]);
            i++;
        } while (i < count);
    }
}
