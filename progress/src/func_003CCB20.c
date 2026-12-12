s32 PollSema_2(s32);
s32 SignalSema_2(s32);
s32 func_004055A0(void *, s32);
s32 func_00405E90(void *, s32, s32, void *, s32, void *, s32, void *, void *);
extern s32 D_004361F0;
extern s32 D_004361F4;
extern s32 D_0049BC40[];
extern s32 D_0049BC68;
extern s32 D_0049BC6C;
extern s32 D_0049BC70;
extern s32 D_0049BCC0;
extern s32 D_0049C140;
extern s32 D_0049D200;
extern void func_003CCAC8(void);

s32 func_003CCB20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 *p;

    if (PollSema_2(D_004361F4) < 0) {
        return -0xC8;
    }
    if (D_0049BC40[9] == 0) {
        SignalSema_2(D_004361F4);
        return -0x64;
    }
    p = &D_0049BCC0;
    p[1] = arg0;
    p[2] = arg1;
    p[7] = (s32)&D_0049C140;
    if (arg2 != 0) {
        p[5] = 1;
    } else {
        p[5] = 0;
    }
    if (arg3 != 0) {
        s32 *q = &D_0049BCC0;
        q[4] = 1;
    } else {
        s32 *q = &D_0049BCC0;
        q[4] = 0;
    }
    if (arg4 != 0) {
        s32 *q = &D_0049BCC0;
        q[3] = 1;
    } else {
        s32 *q = &D_0049BCC0;
        q[3] = 0;
    }
    D_0049BC68 = arg2;
    D_0049BC6C = arg3;
    D_0049BC70 = arg4;
    func_004055A0((void *)&D_0049C140, 0xC0);
    temp_2 = func_00405E90((void *)D_0049BC40, 1, 1, (void *)&D_0049BCC0, 0x30, (void *)&D_0049D200, 4, (void *)func_003CCAC8, (void *)&D_0049C140);
    if (temp_2 == 0) {
        D_004361F0 = 1;
    } else {
        SignalSema_2(D_004361F4);
    }
    return temp_2;
}
