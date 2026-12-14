extern s32 func_002BE550(void);
extern s32 func_002BE6F8(s32, s32);
extern void func_003ECE50(char *, s32, s32);

extern s32 D_00429B70;
extern s32 D_00429B74;
extern s32 D_0049AFB8[32];
extern char D_00483680[];
extern char D_00483690[];

void func_002CF530(s32 arg0)
{
    s32 tmp[32];
    s32 i;
    s32 flag;
    s32 v;

    flag = 0;
    D_00429B74 = 0;
    D_00429B70++;
    for (i = 29; i >= 6; i--) {
        v = func_002BE6F8(func_002BE550(), i);
        tmp[i] = v;
        if (v != 0) {
            func_003ECE50(D_00483680, i, v);
            flag = 1;
        }
        D_0049AFB8[i] = tmp[i];
    }
    if (flag) {
        func_003ECE50(D_00483690, arg0, D_00429B70);
    }
}
