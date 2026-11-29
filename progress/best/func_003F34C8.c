extern f32 func_003F46D0(f32);
extern s32 func_003F7148(f32);
extern f32 func_003F3038(f32);
extern s64 func_002AD350(f32, s32, char *, s32, char *, s64, s64, s32);
extern s32 func_003F6EF8(void *);
extern s32 *func_003F73E0(void);
extern f32 func_002AC758(s64);

extern s32 D_0048BD04;
extern char D_0048B6A8[];

f32 func_003F34C8(f32 arg0) {
    s32 sp20;
    s64 sp18;
    s64 sp10;
    s64 sp8;
    char *sp4;
    s32 sp0;
    f32 temp_f21;
    s32 temp_16;
    s64 temp_2;

    temp_f21 = func_003F46D0(arg0);
    temp_16 = D_0048BD04;
    if (temp_16 != -1) {
        if (func_003F7148(arg0) == 0) {
            if (func_003F3038(arg0) > 1.0f) {
                sp0 = 1;
                sp4 = D_0048B6A8;
                sp20 = 0;
                temp_2 = func_002AD350(arg0, 1, D_0048B6A8, sp0, sp4, 0, 0, sp20);
                sp8 = temp_2;
                sp18 = 0;
                sp10 = temp_2;
                if (temp_16 == 2 || func_003F6EF8(&sp0) == 0) {
                    *func_003F73E0() = 0x21;
                }
                if (sp20 != 0) {
                    *func_003F73E0() = sp20;
                }
                return func_002AC758(sp18);
            }
        } else {
            return temp_f21;
        }
    }
    return temp_f21;
}
