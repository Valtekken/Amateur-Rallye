void func_003E67F0(void *, s32, s32);
void func_003E6900(void *, s32, s32, s32);

typedef struct {
    char pad0[0xF8];
    s32 unkF8;
    char padFC[0x150 - 0xFC];
    s32 unk150;
    char pad154[0x174 - 0x154];
    s32 unk174;
    char pad178[0x1B8 - 0x178];
    s32 unk1B8;
    char pad1BC[0x1C4 - 0x1BC];
    s32 unk1C4;
    s32 unk1C8;
    char pad1CC[0x1D4 - 0x1CC];
    s32 unk1D4;
    s32 unk1D8;
    char pad1DC[0x1E4 - 0x1DC];
    s32 unk1E4;
} S_003E5FE0;

void func_003E5FE0(S_003E5FE0 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        if (arg0->unk174 == 3) {
            s32 v;
            if (arg0->unk150 == 3) {
                v = arg0->unk1C4;
            } else {
                v = arg0->unk1B8;
            }
            func_003E67F0(arg0, v, arg1 - 1);
        } else {
            s32 a1, a2;
            if (arg0->unk150 == 3) {
                a1 = arg0->unk1D4;
                a2 = arg0->unk1E4;
            } else {
                a1 = arg0->unk1C8;
                a2 = arg0->unk1D8;
            }
            func_003E6900(arg0, a1, a2, arg1 - 1);
        }
    }
    if (arg0->unkF8 == 1) {
        arg0->unkF8 = 2;
    }
}
