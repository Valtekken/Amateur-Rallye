extern void func_0029EA38(void *);
extern void func_0029EB50(void *, f32);
extern void func_0029EC30(void *, s32);

typedef struct {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ f32 unk54;
    /* 0x58 */ f32 unk58;
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
} Obj;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ f32 x;
    /* 0x54 */ f32 y;
    /* 0x58 */ f32 z;
    /* 0x5C */ f32 w;
} Vec;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ void *unk4;
    /* 0x08 */ u8 pad8[0x44];
    /* 0x4C */ Vec *unk4C;
} Ctx;

void func_0014CAB8(Obj *arg0, Ctx *arg1) {
    void *v = arg1->unk4;
    s32 one;
    s32 state;

    if (v == 0) {
        return;
    }

    if (arg0->unk50 != 0) {
        if (arg0->unk3C == 0) {
            arg0->unk34 *= 1.08f;
        }
    }

    one = 1;
    state = arg0->unk50;
    if (state == one) {
        goto case1;
    }
    if (state < 2) {
        if (state == 0) {
            if (arg0->unk3C != 0) {
                arg0->unk30 = 0.0f;
                arg0->unk50 = 1;
                arg0->unk34 = 0.033333335f;
                func_0029EB50(v, arg0->unk30);
                if (arg0->unk38 == 0) {
                    arg0->unk38 = 1;
                    func_0029EA38(v);
                    func_0029EC30(v, 0xCA);
                }
            } else {
                if (arg0->unk38 != 0) {
                    arg0->unk30 = 0.0f;
                    arg0->unk38 = 0;
                    arg0->unk40 = 0;
                    func_0029EB50(v, arg0->unk30);
                    func_0029EA38(v);
                }
            }
        }
        return;
    }
    if (state == 2) {
        goto case2;
    }
    return;

case1:
    if (arg0->unk30 < 1.0f) {
        Vec *p = arg1->unk4C;
        if (p != 0) {
            p->x = arg0->unk54;
            p->y = arg0->unk58;
            p->w = 1.0f;
            p->z = arg0->unk5C;
        }
        func_0029EB50(v, arg0->unk30);
        arg0->unk30 = arg0->unk30 + arg0->unk34;
    } else {
        f32 tmp;
        tmp = arg0->unk30 + arg0->unk34;
        arg0->unk30 = tmp;
        if (1.3f < tmp) {
            arg0->unk30 = 1.0f;
            arg0->unk50 = 2;
        }
    }
    return;

case2:
    {
        Vec *p = arg1->unk4C;
        if (p != 0) {
            f32 t = 1.0f - arg0->unk30;
            f32 x = arg0->unk54 + (arg0->unk60 * t);
            f32 z = arg0->unk5C + (arg0->unk68 * t);
            f32 y = arg0->unk58 + (arg0->unk64 * t);
            p->x = x;
            p->y = y;
            p->z = z;
            p->w = 1.0f;
        }
        if (0.0f < arg0->unk30) {
            func_0029EB50(v, arg0->unk30);
            arg0->unk30 = arg0->unk30 - arg0->unk34;
        } else {
            arg0->unk50 = 0;
        }
    }
    return;
}
