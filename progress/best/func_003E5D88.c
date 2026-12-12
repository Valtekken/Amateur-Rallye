extern s32 func_003E5438(void *, s32);
typedef struct { u8 pad[0x13C]; s32 f13C; u8 pad2[0x34]; s32 f174; s32 f178; u8 pad3[0x8]; s32 f184; u8 pad4[0x4]; s32 f18C[3]; s32 f198[3]; } S;
void func_003E5D88(S *arg0) {
    s32 n; s32 i;
    if (arg0->f13C != 0) {
        n = 2;
        if (arg0->f184 != 0) { if (arg0->f178 != 0) n = 3; } else n = 1;
    } else {
        n = 2;
        if (arg0->f174 != 3) n = 1;
        else if (arg0->f184 != 0) n = 3;
    }
    i = 0;
    if (n > 0) {
        do {
            arg0->f18C[i] = func_003E5438(arg0, 0x10);
            func_003E5438(arg0, 1);
            arg0->f198[i] = func_003E5438(arg0, 0x10);
            func_003E5438(arg0, 1);
            i++;
        } while (i < n);
    }
}
