extern s32 func_003E5438(void *, s32);

typedef struct {
    u8 pad[0x13C];
    s32 f13C;
    u8 pad2[0x34];
    s32 f174;
    s32 f178;
    u8 pad3[0x8];
    s32 f184;
} S;

void func_003E5D88(S *arg0) {
    s32 n;
    s32 i;
    s32 off;
    s32 *p18c;
    s32 *p198;

    if (arg0->f13C == 0) {
        if (arg0->f174 == 3) {
            n = 2;
            if (arg0->f184 != 0)
                n = 3;
        } else {
            n = 1;
        }
    } else {
        if (arg0->f184 == 0) {
            n = 1;
        } else {
            n = 2;
            if (arg0->f178 != 0)
                n = 3;
        }
    }

    i = 0;
    if (n > 0) {
        p18c = (s32 *)((u8 *)arg0 + 0x18C);
        p198 = (s32 *)((u8 *)arg0 + 0x198);
        do {
            off = i * 4;
            *(s32 *)((u8 *)p18c + off) = func_003E5438(arg0, 0x10);
            func_003E5438(arg0, 1);
            i++;
            *(s32 *)((u8 *)p198 + off) = func_003E5438(arg0, 0x10);
            func_003E5438(arg0, 1);
        } while (i < n);
    }
}
