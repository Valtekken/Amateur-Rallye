extern void ***func_001D6E40(void);
extern s32 func_001E3598(s32, s32);
extern void func_001E3D10(s32, s32, s32);
extern s32 func_001E4280(void);
extern void func_002A1D10(s32, s32);
extern s32 func_002A2458(void);

typedef s32 (*FnVt)(void *, s32);

void func_001D0988(s32 arg0) {
    void **obj = *func_001D6E40();
    char *vt;
    s32 argC;
    s32 arg10;
    s32 t;

    vt = *(char **)obj;
    if (((FnVt)(*(void **)(vt + 0x7C)))((char *)obj + *(s16 *)(vt + 0x78), 0x70) != 0) {
        t = func_001E4280();
        argC = arg0 + 0xC;
        arg10 = arg0 + 0x10;
        func_001E3D10(t, argC, func_001E3598(t, argC) ^ 1);
        func_001E3D10(t, arg10, func_001E3598(t, arg10) ^ 1);
        func_002A1D10(func_002A2458(), func_002A2458());
        return;
    }

    vt = *(char **)obj;
    if (((FnVt)(*(void **)(vt + 0x7C)))((char *)obj + *(s16 *)(vt + 0x78), 0x74) != 0) {
        func_002A1D10(func_002A2458(), func_002A2458());
    }
}
