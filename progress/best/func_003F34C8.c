extern s32 D_0048BD04;
extern char D_0048B6A8[];

extern f32 func_003F46D0(f32);
extern s32 func_003F7148(f32);
extern f32 func_003F3038(f32);
extern s64 func_002AD350(f32);
extern s32 func_003F6EF8(void *);
extern s32 *func_003F73E0(void);
extern f32 func_002AC758(s64);

f32 func_003F34C8(f32 arg0) {
    s32 s0_var = D_0048BD04;
    f32 f20_var = arg0;
    f32 f21_var = func_003F46D0(f20_var);
    s32 sp20;
    s64 sp18;
    s64 sp10;
    s64 sp8;
    s32 pad[8];

    if (s0_var != -1) {
        if (func_003F7148(f20_var) == 0) {
            if (func_003F3038(f20_var) > 1.0f) {
                sp20 = 1;
                sp8 = func_002AD350(f20_var);
                sp18 = 0;
                sp10 = sp8;
                if (s0_var == 2) sp10 = 0;
                if (func_003F6EF8((void *)&sp20) == 0) {
                    s32 *p = func_003F73E0();
                    *p = 0x21;
                }
                if (sp20 != 0) {
                    s32 *p = func_003F73E0();
                    *p = sp20;
                }
                return func_002AC758(sp18);
            }
        }
    }
    return f21_var;
}
