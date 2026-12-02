extern s32 D_00428CE0;
extern s32 D_00496948;
extern s32 D_00480830;
extern s32 func_002BF070(s32 *, s32);
extern s32 func_002BF098(s32 *, s32);

void func_002BDCA0(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            s32 v = 0x186A0;
            s32 *p = &D_00496948;
            s32 *q = &D_00428CE0;
            p[0] = 0;
            p[2] = 0x258;
            p[1] = v;
            p[4] = 0;
            p[5] = 0;
            p[6] = 0;
            p[3] = 0;
            func_002BF070(q, v);
            q[3] = (s32)&D_00480830;
        } else {
            func_002BF098(&D_00428CE0, 2);
        }
    }
}
