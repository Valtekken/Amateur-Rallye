typedef struct {
    char pad[0x18];
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
} Obj;

extern void func_00233CA8(s32);
extern void func_0023F7D8(s32);
extern s32 func_0024DB48(Obj *, s32, s32, s32, s32, s32);
extern s32 func_0024E2C8(Obj *, s32, s32, s32, s32, s32 *, s32);
extern void func_0024EAB8(Obj *, s32, s32, s32 *, s32 *, s32);
extern void func_003F93CC(s32, s32, s32);

s32 func_0024D940(Obj *a, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 ret = 0;
    s32 t16, t18;
    s32 *v17;
    s32 *v17a;

    func_00233CA8(a1);
    func_00233CA8(a4);
    func_0023F7D8(a2);
    func_0023F7D8(a5);
    func_0023F7D8(a3);
    func_0023F7D8(a6);

    if (func_0024DB48(a, a3, a4, a5, a6, a7) != 0) {
        if (a7 == 0) {
            return 1;
        }
        ret = 1;
    }
    if (func_0024DB48(a, a6, a1, a2, a3, a7) != 0) {
        if (a7 == 0) {
            return 1;
        }
        ret = 1;
    }

    v17 = &a->x18;
    t18 = a->x18;
    t16 = v17[1];
    func_003F93CC(t18, t16, 0);
    v17[1] -= t16 - t18;
    v17a = v17;
    if (func_0024E2C8(a, a3, a4, a5, a6, v17, a7) != 0) {
        if (a7 == 0) {
            return 1;
        }
        ret = 1;
    }

    v17 = &a->x24;
    t18 = a->x24;
    t16 = v17[1];
    func_003F93CC(t18, t16, 0);
    v17[1] -= t16 - t18;
    if (func_0024E2C8(a, a6, a1, a2, a3, v17, a7) != 0) {
        if (a7 == 0) {
            return 1;
        }
        ret = 1;
    }

    if (a7 != 0) {
        func_0024EAB8(a, a3, a6, v17a, v17, a7);
    }
    return ret;
}
