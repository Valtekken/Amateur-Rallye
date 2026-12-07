extern f32 D_004264A0;

typedef struct Obj {
    void *vt;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    s32 unk14;
    struct Obj *child18;
    struct Obj *child1C;
} Obj;

typedef struct Vt {
    u8 pad[0x18];
    s16 off;
    void (*fn)(void *, void *);
} Vt;

void func_00237558(Obj *arg0, f32 *arg1) {
    f32 *p = &arg0->x;
    f32 val;
    s32 side;
    Obj *child;

    val = p[0] * arg1[0] + p[1] * arg1[1] + p[2] * arg1[2] + p[3];
    side = 0;
    if (D_004264A0 <= val) {
        side = 1;
    } else if (val <= -D_004264A0) {
        side = -1;
    }

    if (side == -1) {
        child = arg0->child18;
    } else {
        child = arg0->child18;
        if (side == 1) {
            child = arg0->child1C;
        }
    }

    {
        Vt *vt = *(Vt **)child;
        vt->fn((u8 *)child + vt->off, arg1);
    }
}
