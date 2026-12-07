extern s32 CreateSema_2(void *);
extern s32 D_004411D4;
extern s32 D_004411D8;

void func_0040AFB8(void) {
    s32 sp[16];

    sp[1] = 1;
    sp[2] = 1;
    sp[9] = 1;
    sp[10] = 1;
    D_004411D4 = CreateSema_2(sp);
    D_004411D8 = CreateSema_2(&sp[8]);
}
