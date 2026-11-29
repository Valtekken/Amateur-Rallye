extern s32 func_00200550(void *, void *, f32, f32);
extern void **func_00201350(void);
extern void func_00267940(void *, f32 *, f32);

typedef struct {
    u8 pad[0xC];
    void *ptrC;
    u8 pad10[0x18];
    s32 unk2C, unk30, unk34, unk38;
} Self;
typedef struct { u8 pad[0x50]; void *ptr50; } Arg1;

void func_001A0258(Self *self, Arg1 *arg1) {
    f32 sp[0x2C];
    void *n, *n2, *o, *o2;
    f32 x, y, z, scale;
    s32 flag;
    u8 *p;

    n = *func_00201350();
    flag = 0;
    if (n != NULL) {
        o = arg1->ptr50;
        if (func_00200550(n, (u8 *)o + 0x50, 4.0f, 1.0f) != 0) flag = 1;
        x = *(f32 *)((u8 *)n + 0xC0) - *(f32 *)o;
        y = *(f32 *)((u8 *)n + 0xC4) - *(f32 *)((u8 *)o + 0x54);
        z = *(f32 *)((u8 *)n + 0xC8) - *(f32 *)((u8 *)o + 0x58);
        x = x*x + y*y + z*z;
        if (10000.0f < x) flag = 0;
        if (flag == 0) {
            n2 = (void *)*(u32 *)((u8 *)*(func_00201350() + 0x38) + 4);
            if (n2 != NULL) {
                o2 = arg1->ptr50;
                if (func_00200550(n2, (u8 *)o2 + 0x50, 4.0f, 1.0f) != 0) flag = 1;
                x = *(f32 *)((u8 *)n2 + 0xC0) - *(f32 *)o2;
                y = *(f32 *)((u8 *)n2 + 0xC4) - *(f32 *)((u8 *)o2 + 0x54);
                z = *(f32 *)((u8 *)n2 + 0xC8) - *(f32 *)((u8 *)o2 + 0x58);
                x = x*x + y*y + z*z;
                if (10000.0f < x) flag = 0;
            }
        }
    }

    if (flag != 0) {
        if (self->unk38 != 0) {
            self->unk2C = 1; self->unk38 = 0; self->unk34 = 0;
            *(s32 *)self->ptrC = 0;
            self->unk30 = 0;
        } else if (*(s32 *)self->ptrC == 1 && self->unk2C != 0) {
            self->unk34 = 1; self->unk38 = 0; self->unk30 = 0;
        } else if (*(s32 *)self->ptrC == 0 && self->unk2C == 0) {
            self->unk38 = 0; self->unk2C = 1; self->unk34 = 0; self->unk30 = 0;
        } else goto cont;
    } else {
    cont:
        if (*(s32 *)self->ptrC == 0) {
            self->unk30 = 60; self->unk38 = 1; self->unk34 = 0; self->unk2C = 0;
            *(s32 *)self->ptrC = 1;
        } else if (self->unk38 == 0 && self->unk34 == 0) {
            self->unk38 = 0; self->unk34 = 1; self->unk2C = 0; self->unk30 = 0;
        } else if (self->unk38 == 0) {
            self->unk38 = 0; self->unk34 = 1; self->unk2C = 0; self->unk30 = 0;
        }
    }

    if (self->unk38 != 0 && self->unk30 != 0) {
        p = (u8 *)self->ptrC;
        scale = 0.016666668f;
        if (self->unk30 == 1) {
            sp[1] = 0.0f; sp[2] = 0.0f; sp[4] = 0.0f;
            *(f32 *)(p + 0x104) = 0.0f;
            sp[5] = 0.0f; sp[6] = 0.0f;
            *(f32 *)(p + 0x110) = 0.0f;
            sp[8] = 0.0f; sp[10] = 0.0f; sp[12] = 0.0f;
            *(f32 *)(p + 0x11C) = 0.0f;
            x = *(f32 *)(p + 0x20);
            sp[14] = sp[8] * x;
            sp[10] = *(f32 *)(p + 0x11C) * x;
            sp[12] = sp[4] * x;
            *(f32 *)(p + 0x104) = sp[10];
            *(f32 *)(p + 0x108) = sp[12];
            *(f32 *)(p + 0x10C) = sp[14];
            sp[2] = *(f32 *)(p + 0x128) * scale;
            sp[1] = *(f32 *)(p + 0x12C) * scale;
            func_00267940(self->ptrC, sp, *(f32 *)(p + 0x128) * scale);
        } else {
            x = *(f32 *)(p + 0x104) * scale;
            y = *(f32 *)(p + 0x108) * scale;
            z = *(f32 *)(p + 0x10C) * scale;
            sp[1] = x; sp[2] = y; sp[4] = z;
            *(f32 *)(p + 0x104) = x; *(f32 *)(p + 0x108) = y; *(f32 *)(p + 0x10C) = z;
            x = *(f32 *)(p + 0x110) * scale;
            y = *(f32 *)(p + 0x114) * scale;
            z = *(f32 *)(p + 0x118) * scale;
            sp[1] = x; sp[2] = y; sp[4] = z;
            *(f32 *)(p + 0x110) = x; *(f32 *)(p + 0x114) = y; *(f32 *)(p + 0x118) = z;
            x = *(f32 *)(p + 0x11C) * scale;
            y = *(f32 *)(p + 0x120) * scale;
            z = *(f32 *)(p + 0x124) * scale;
            sp[1] = x; sp[2] = y; sp[4] = z;
            *(f32 *)(p + 0x11C) = x; *(f32 *)(p + 0x120) = y; *(f32 *)(p + 0x124) = z;
            y = *(f32 *)(p + 0x20);
            z = *(f32 *)(p + 0x11C);
            sp[4] = z * y; sp[6] = z * y; sp[5] = sp[2] * y;
            *(f32 *)(p + 0x104) = z; *(f32 *)(p + 0x108) = sp[4]; *(f32 *)(p + 0x10C) = sp[5];
            x = *(f32 *)(p + 0x128) * scale;
            y = *(f32 *)(p + 0x12C) * scale;
            sp[2] = x; sp[1] = y; sp[4] = *(f32 *)(p + 0x130) * scale;
            func_00267940(self->ptrC, sp, *(f32 *)(p + 0x128) * scale);
        }
        self->unk30--;
    }
}
