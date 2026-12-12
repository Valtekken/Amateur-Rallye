extern s32 D_0048BD04;
extern char D_0048B6C8[];
extern s64 D_0048B6D0;
extern s64 D_0048B628;
extern f32 func_003F4FA8(f32);
extern s32 func_003F7148(f32);
extern s64 func_002AD350(f32);
extern s64 func_002ABF20(s32, s64);
extern f32 func_002AC758(s64);
extern s32 func_003F6EF8(void *);
extern s32 *func_003F73E0(void);

typedef struct {
    s32 type;
    char *name;
    s64 a;
    s64 b;
    s64 result;
    s32 error;
} E;

f32 func_003F3830(f32 x)
{
    E e;
    s32 mode;
    f32 r;

    r = func_003F4FA8(x);
    mode = D_0048BD04;
    if (mode == -1) return r;
    if (func_003F7148(x)) return r;
    if (0.0f < x) return r;

    e.error = 0;
    e.name = D_0048B6C8;
    e.a = func_002AD350(x);
    e.b = e.a;
    if (mode == 0) {
        e.result = D_0048B6D0;
    } else {
        e.result = func_002ABF20(0, D_0048B628);
    }
    if (x == 0.0f) {
        e.type = 2;
        if (D_0048BD04 == 2) {
            *func_003F73E0() = 0x22;
        } else {
            if (!func_003F6EF8(&e)) *func_003F73E0() = 0x21;
        }
    } else {
        e.type = 1;
        if (D_0048BD04 == 2 || !func_003F6EF8(&e)) *func_003F73E0() = 0x21;
    }
    if (e.error) *func_003F73E0() = e.error;
    return func_002AC758(e.result);
}
