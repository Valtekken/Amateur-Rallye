extern s32 D_00489EE0[];
extern s32 D_0049D480[];

void func_003E7968(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0) {
            D_0049D480[0] = 1;
            D_0049D480[4] = (s32)&D_00489EE0;
            D_0049D480[5] = 0xFF0000;
            D_0049D480[3] = 0;
            D_0049D480[2] = 0;
            D_0049D480[1] = 0;
        } else {
            D_0049D480[4] = (s32)&D_00489EE0;
            func_003E78D0(&D_0049D480, 2);
        }
    }
}
extern s32 func_003E78D0(s32 *, s32);
