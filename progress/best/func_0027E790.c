void func_001C4B08(void *a, void *b, void *c);
void func_001CB598(void *a, void *b, void *c);
void func_0027E708(void *p, f32 dt);
f32 func_003F2F50(f32);
f32 func_003F3140(f32);
f32 func_003F3E80(f32);

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
} Sub64;

typedef struct Obj {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    u8 pad50[4];
    f32 unk54;
    f32 unk58;
    s32 unk5C;
    u8 pad60[4];
    Sub64 unk64;
    Sub64 unk84;
    Sub64 unkA4;
} Obj;

typedef struct Arg1Sub {
    u8 pad0[0x20];
    f32 m20[16];
    f32 unk30[4];
    f32 unk40[4];
    f32 unk50[4];
} Arg1Sub;

typedef struct Arg1 {
    u8 pad0[0x50];
    Arg1Sub *unk50;
} Arg1;

void func_0027E790(Obj *arg0, Arg1 *arg1) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    s32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    Sub64 *s64;
    Sub64 *s84;
    Sub64 *sA4;
    Arg1Sub *sub;
    f32 f0;

    if (arg0->unk5C != 0) {
        return;
    }

    arg0->unk58 = 0.033333335f;
    s64 = &arg0->unk64;
    if (arg0->unk44 == 0) {
        if (s64->unk1C != 0) {
            func_0027E708(s64, 0.033333335f);
        }
    }
    s84 = &arg0->unk84;
    if (arg0->unk4C == 0) {
        if (s84->unk1C != 0) {
            func_0027E708(s84, arg0->unk58);
        }
    }
    sA4 = &arg0->unkA4;
    if (arg0->unk48 == 0) {
        if (sA4->unk1C != 0) {
            func_0027E708(sA4, arg0->unk58);
        }
    }

    f0 = s64->unk18;
    if (f0 != 0.0f) {
        sub = arg1->unk50;
        {
            f32 t = f0 * arg0->unk58;
            f32 x = sub->unk40[0];
            f32 y = sub->unk40[1];
            f32 z = sub->unk40[2];
            sp0 = x;
            sp4 = y;
            sp8 = z;
            sp0 = x * t;
            sp4 = y * t;
            sp8 = z * t;
            sub->unk50[0] += sp0;
            sub->unk50[1] += sp4;
            sub->unk50[2] += sp8;
        }
    }

    f0 = s84->unk18;
    if (f0 != 0.0f) {
        f32 s, c;
        f32 f20;
        sp0 = 0.0f;
        sp4 = 1.0f;
        sp8 = 0.0f;
        f20 = f0 * arg0->unk58 * 0.5f;
        s = func_003F3140(f20);
        sp50 = s * sp0;
        sp54 = s * sp4;
        sp58 = s * sp8;
        c = func_003F2F50(f20);
        sp5C = c;
        {
            f32 f9 = 2.0f * sp50;
            f32 f2 = 2.0f * sp54;
            f32 f1 = 2.0f * sp58;
            f32 f6 = f9 * sp50;
            f32 f5 = f2 * sp54;
            f32 f3 = f1 * sp58;
            f32 f10 = f1 * c;
            f32 f9b = f9 * c;
            f32 f8 = f1 * sp50;
            f32 f0b = f2 * c;
            f32 f1b = f1 * sp54;
            f32 f2b = f2 * sp50;
            f32 one = 1.0f;
            sp1C = 0.0f;
            sp2C = 0.0f;
            sp3C = 0.0f;
            sp40 = 0.0f;
            sp44 = 0.0f;
            sp48 = 0.0f;
            sp4C = 1.0f;
            sp30 = f8 - f0b;
            sp20 = f2b + f10;
            sp34 = f1b + f9b;
            sp10 = one - (f5 + f3);
            sp24 = one - (f6 + f3);
            sp38 = one - (f6 + f5);
            sp14 = f2b - f10;
            sp18 = f8 + f0b;
            sp28 = f1b - f9b;
        }
        func_001C4B08(&arg1->unk50->m20[0], &sp10, &arg1->unk50->m20[0]);
    }

    if (sA4->unk18 != arg0->unk54) {
        f32 len2;
        f32 inv;
        f32 f20;
        arg0->unk54 = sA4->unk18;
        sub = arg1->unk50;
        sub->unk40[1] = 0.0f;
        {
            f32 x = sub->unk40[0];
            f32 y = sub->unk40[1];
            f32 z = sub->unk40[2];
            len2 = x * x + y * y + z * z;
            if (!(len2 <= 1.1920929e-7f)) {
                f32 sv = len2;
                if (sv != sv) {
                    sv = func_003F3E80(sv);
                } else {
                    sv = func_003F3E80(sv);
                }
                inv = 1.0f / sv;
                sub->unk40[0] *= inv;
                sub->unk40[1] *= inv;
                sub->unk40[2] *= inv;
            } else {
                sub->unk40[0] = 0.0f;
                sub->unk40[2] = 0.0f;
                sub->unk40[1] = 0.0f;
            }
        }
        sub = arg1->unk50;
        sub->unk30[0] = 0.0f;
        sub->unk30[2] = 0.0f;
        sub->unk30[1] = 1.0f;
        func_001CB598(sub->unk30, sub->unk40, sub->unk30);
        sub = arg1->unk50;
        {
            f32 f4 = sub->unk30[2];
            f32 f2 = sub->unk40[1];
            f32 f6 = sub->unk40[2];
            f32 f3 = sub->unk30[1];
            f32 f0b = sub->unk30[0];
            f32 f5 = sub->unk40[0];
            sub->m20[0] = f3 * f6 - f4 * f2;
            sub->m20[2] = f0b * f2 - f3 * f5;
            sub->m20[1] = f4 * f5 - f0b * f6;
        }
        f20 = sA4->unk18 * 0.5f;
        {
            f32 s, c;
            s = func_003F3140(f20);
            sp40 = s * arg1->unk50->m20[0];
            sp44 = s * arg1->unk50->m20[1];
            sp48 = s * arg1->unk50->m20[2];
            c = func_003F2F50(f20);
            sp4C = c;
            {
                f32 f2 = 2.0f * sp44;
                f32 f3 = 2.0f * sp48;
                f32 f7 = 2.0f * sp40;
                f32 f11 = f2 * sp44;
                f32 f10 = f2 * c;
                f32 f1 = f3 * sp48;
                f32 f9 = f3 * c;
                f32 f2b = f2 * sp40;
                f32 f5 = f7 * sp40;
                f32 f8 = f3 * sp40;
                f32 f7b = f7 * c;
                f32 f3b = f3 * sp44;
                f32 one = 1.0f;
                spC = 0;
                sp10 = f2b + f9;
                sp8 = f8 + f10;
                sp0 = one - (f11 + f1);
                sp4 = f2b - f9;
                sp18 = f3b - f7b;
                sp14 = one - (f5 + f1);
                sp1C = 0;
                sp20 = f8 - f10;
                sp24 = f3b + f7b;
                sp28 = one - (f5 + f11);
                sp2C = 0;
                sp30 = 0.0f;
                sp3C = 1.0f;
                sp34 = 0;
                sp38 = 0;
            }
            func_001C4B08(&arg1->unk50->m20[0], &sp10, &arg1->unk50->m20[0]);
        }
    }
}
