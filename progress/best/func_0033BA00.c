typedef struct S_0033BA00 {
    s32 unk0;
    s32 *unk4;
    s32 unk8;
    s32 unkC;
} S_0033BA00;

extern void *func_00152D28(void *);
extern void *func_00152F00(void *, void *, u64 *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *, void *, s32, s32, void *, void *);
extern void *func_002DEEE8(void *, s64, void *);
extern void *func_003D2910(s32);
extern s32 D_0040E618[];
extern s32 D_00485BA0[];

void func_0033BA00(S_0033BA00 *arg0, u64 arg1) {
    s32 temp_20 = (s32) (arg0->unk8 - (s32) arg0->unk4) >> 2;
    if ((u32) temp_20 < arg1) {
        return;
    }
    {
        s64 sp20 = (s64) ((s64) arg1 << 32) >> 32;
        s64 *temp_16 = (s64 *) ((s32 *) &D_00485BA0 + 0xE0);
        s64 *temp_2 = func_00152F00(&D_00485BA0, temp_16, &sp20, 0);
        s64 var_2 = *temp_2;
        s64 temp_16_2 = (s64) ((s64) var_2 << 32) >> 32;
        if ((u32) temp_20 < (u32) temp_16_2) {
            s32 i = 0;
            s32 n = (s32) temp_20;
            for (i = 0; i < n; i++) {
                s32 temp_4 = i * 4;
                void *temp_6 = *(void **)((char *) arg0 + 4 + temp_4);
                if (temp_6 != 0) {
                    s64 temp_7 = (s64) temp_6;
                    s64 temp_hi = temp_7 % (u32) temp_16_2;
                    s32 temp_8 = (s32) temp_hi;
                    void **temp_9 = (void **) ((char *) arg0 + 4);
                    *temp_9 = *temp_9;
                }
            }
        }
    }
}
