extern s32 func_002BE550(void);
extern s32 func_002BE6F8(s32, s32);
extern void func_003ECE50(char *, s32, s32);

extern s32 D_00429B68;
extern s32 D_00429B6C;
extern s32 D_0049AF38[32];
extern char D_00483680[];
extern char D_00483690[];

void func_002CF418(s32 arg0) {
    s32 tmp[32];
    s32 i;
    s32 flag;
    s32 v;

    flag = 0;
    D_00429B6C = 0;
    D_00429B68++;
    for (i = 31; i >= 6; i--) {
        v = func_002BE6F8(func_002BE550(), i);
        tmp[i] = v;
        if (v != D_0049AF38[i] || ((D_00429B68 & 0x7F) == 0x7F && v != 0)) {
            D_0049AF38[i] = v;
            func_003ECE50(D_00483680, i, v);
            flag = 1;
        }
    }
    if (flag) {
        func_003ECE50(D_00483690, arg0, D_00429B68);
    }
}
