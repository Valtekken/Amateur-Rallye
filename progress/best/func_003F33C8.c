extern f32 func_003F42A0(f32);
extern s32 func_003F7148(f32);
extern f32 func_003F3038(f32);
extern s64 func_002AD350(f32);
extern s32 func_003F6EF8(void *);
extern s32 *func_003F73E0(void);
extern f32 func_002AC758(s64);
extern s32 D_0048BD04;
extern char D_0048B6A0[];

typedef struct {
    s32 type;
    char *name;
    s64 a;
    s64 b;
    s64 result;
    s32 error;
    s32 pad;
    s32 pad2;
} E;

f32 func_003F33C8(f32 x) {
    E e;
    f32 r;
    s32 mode;
    r = func_003F42A0(x);
    mode = D_0048BD04;
    if (mode != -1 && !func_003F7148(x) && func_003F3038(x) > 1.0f) {
        e.type = 1;
        e.name = D_0048B6A0;
        e.error = 0;
        e.a = func_002AD350(x);
        e.b = e.a;
        e.result = 0;
        if (mode == 2 || func_003F6EF8(&e) == 0) {
            *func_003F73E0() = 0x21;
        }
        if (e.error != 0) {
            *func_003F73E0() = e.error;
        }
        return func_002AC758(e.result);
    }
    return r;
}
