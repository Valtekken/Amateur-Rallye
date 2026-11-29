extern s32 D_0048BD04;
extern char D_0048B6B0[];
f32 func_003F4A70(f32, f32);
s32 func_003F7148(f32);
s64 func_002AD350(f32);
s32 func_003F6EF8(void *);
s32 *func_003F73E0(void);
f32 func_002AC758(s64);

typedef struct { s32 sp0; void *sp4; s64 sp8; s64 sp10; s64 sp18; s32 sp20; } Stack;

f32 func_003F35C8(f32 a0, f32 a1) {
    f32 f20 = a0;
    f32 f21 = a1;
    s32 t16 = D_0048BD04;
    f32 f22 = func_003F4A70(f20, f21);
    if (t16 == -1) return f22;
    if (func_003F7148(f21) != 0) return f22;
    if (func_003F7148(f20) != 0) return f22;
    if (f21 == 0.0f) {
        if (f20 == 0.0f) {
            Stack sp;
            sp.sp8 = func_002AD350(f20);
            sp.sp10 = func_002AD350(f21);
            sp.sp18 = 0;
            sp.sp20 = 0;
            sp.sp0 = 1;
            sp.sp4 = D_0048B6B0;
            if (t16 != 2) {
                if (func_003F6EF8(&sp) == 0) {
                    *func_003F73E0() = 0x21;
                }
            } else {
                *func_003F73E0() = 0x21;
            }
            if (sp.sp20 != 0) {
                *func_003F73E0() = sp.sp20;
            }
            return func_002AC758(sp.sp18);
        }
    }
    return f22;
}
