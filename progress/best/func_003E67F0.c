typedef struct S0 {
    char pad0[0x80];
    s32 unk80;
    char pad84[4];
    u64 unk88;
    char pad90[0x20];
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    char padD4[0x784];
    s32 *unk858;
} S0;

typedef struct S1 {
    char pad0[0x28];
    s32 unk28;
    char pad2C[0x18];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
} S1;

extern u32 D_0043AF68[];
extern void func_003E6660(s32 *, S1 *, s32 *, s32 *);
extern s32 func_003E6328(S0 *, S1 *, u32, s32 *);
extern void func_003E71C8(S0 *, S1 *);
extern void func_003E63C8(S0 *, S1 *);
extern void func_003E6638(S0 *);

void func_003E67F0(S0 *arg0, S1 *arg1) {
    s32 *t = arg0->unk858;
    s32 *t2;
    s64 v;
    s16 val;

    func_003E6660(t + 4, arg1, t + 6, t + 8);

    t2 = arg0->unk858;
    arg0->unk80 = t2[4];
    v = *(s64 *)(t2 + 8);
    val = (s16)D_0043AF68[(((s32)((v << 27) >> 32)) & 0xF)];
    arg0->unkCC = arg1->unk5C;
    arg0->unk88 = val;
    arg0->unkD0 = arg1->unk60;
    arg0->unkB4 = arg1->unk44;
    arg0->unkB8 = arg1->unk48;
    arg0->unkBC = arg1->unk4C;
    arg0->unkC0 = arg1->unk50;
    arg0->unkC4 = arg1->unk54;

    if (func_003E6328(arg0, arg1, val, t2) != 0) {
        if (arg1->unk28 == 1) {
            if (arg0->unkB0 != 0) {
                func_003E71C8(arg0, arg1);
            } else {
                func_003E63C8(arg0, arg1);
            }
            func_003E6638(arg0);
        }
    }
}
