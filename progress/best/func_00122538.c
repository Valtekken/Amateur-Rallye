void func_00122538(void *arg0) {
    s32 var_19;
    void *temp_17;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_3_4;
    void **temp_2;
    void *temp_3_v;
    s32 (*temp_7)(void *, s32, s32, s32);
    char sp[32];

    // arg0->unkC = func_0011DA70(D_002AD408(0x10), 0x11);
    *(s32 *)((u8 *)arg0 + 0xC) = func_0011DA70(D_002AD408(0x10), 0x11);

    // if (func_002971B0(func_00297500()) == -1) { func_00297398(func_00297500(), 1); }
    if (func_002971B0(func_00297500()) == -1) {
        func_00297398(func_00297500(), 1);
    }

    var_19 = 0;

    // temp_16 = func_001E4280();
    // func_001D4040(sp, &D_00447D78);
    // arg0->unk14 = func_001E3650(temp_16, (s32)sp);
    temp_16 = func_001E4280();
    func_001D4040(sp, (const char *)0x00447D78);
    *(s32 *)((u8 *)arg0 + 0x14) = func_001E3650(temp_16, (s32)sp);

    // temp_16_2 = func_001E4280();
    // func_001D4040(sp, &D_00447D98);
    // arg0->unk10 = func_001E3650(temp_16_2, (s32)sp);
    temp_16_2 = func_001E4280();
    func_001D4040(sp, (const char *)0x00447D98);
    *(s32 *)((u8 *)arg0 + 0x10) = func_001E3650(temp_16_2, (s32)sp);

    // if ((func_00195B58(func_00196028(), 1) != 0) || (func_00195B58(func_00196028(), 6) != 0)) { var_19 = 1; }
    if (func_00195B58(func_00196028(), 1) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        var_19 = 1;
    }

    // temp_17 = D_002AD408(0xC);
    // arg0->unk38 = 1;
    // temp_17->unk0 = 0; temp_17->unk4 = 0; temp_17->unk8 = 0;
    temp_17 = D_002AD408(0xC);
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
    *(s32 *)((u8 *)temp_17 + 0x0) = 0;
    *(s32 *)((u8 *)temp_17 + 0x4) = 0;
    *(s32 *)((u8 *)temp_17 + 0x8) = 0;

    // temp_2 = func_0017E620();
    // temp_3_v = *temp_2;
    // temp_7 = temp_3_v->unk2C;
    // func_001D2458(sp, temp_7(temp_2 + temp_3_v->unk28, 0x1E, 1, temp_7));
    temp_2 = func_0017E620();
    temp_3_v = *temp_2;
    temp_7 = *(s32 (**)(void *, s32, s32, s32))((u8 *)temp_3_v + 0x2C);
    func_001D2458(sp, temp_7((u8 *)temp_2 + *(s16 *)((u8 *)temp_3_v + 0x28), 0x1E, 1, temp_7));

    // temp_4 = temp_17->unk4;
    // if (temp_4 != temp_17->unk8) { if (temp_4 != 0) { func_001D2488(temp_4, sp); } temp_17->unk4 = temp_17->unk4 + 4; } else { func_001535C8(temp_17, temp_4, sp); }
    temp_4 = *(s32 *)((u8 *)temp_17 + 0x4);
    if (temp_4 != *(s32 *)((u8 *)temp_17 + 0x8)) {
        if (temp_4 != 0) {
            func_001D2488(temp_4, sp);
        }
        *(s32 *)((u8 *)temp_17 + 0x4) = temp_4 + 4;
    } else {
        func_001535C8(temp_17, temp_4, sp);
    }

    // D_002AD390(sp0);
    D_002AD390((s32)sp);

    // if ((func_001959D0(func_00196028(), 0) != 0) || (var_19 != 0)) { ... arg0->unk38 = 2; }
    if (func_001959D0(func_00196028(), 0) != 0 || var_19 != 0) {
        temp_2 = func_0017E620();
        temp_3_v = *temp_2;
        temp_7 = *(s32 (**)(void *, s32, s32, s32))((u8 *)temp_3_v + 0x2C);
        func_001D2458(sp, temp_7((u8 *)temp_2 + *(s16 *)((u8 *)temp_3_v + 0x28), 0x1E, 2, temp_7));
        temp_4_2 = *(s32 *)((u8 *)temp_17 + 0x4);
        if (temp_4_2 != *(s32 *)((u8 *)temp_17 + 0x8)) {
            if (temp_4_2 != 0) {
                func_001D2488(temp_4_2, sp);
            }
            *(s32 *)((u8 *)temp_17 + 0x4) = temp_4_2 + 4;
        } else {
            func_001535C8(temp_17, temp_4_2, sp);
        }
        D_002AD390((s32)sp);
        *(s32 *)((u8 *)arg0 + 0x38) = 2;
    }

    // if ((func_001959D0(func_00196028(), 1) != 0) || (var_19 != 0)) { ... arg0->unk38 = 3; }
    if (func_001959D0(func_00196028(), 1) != 0 || var_19 != 0) {
        temp_2 = func_0017E620();
        temp_3_v = *temp_2;
        temp_7 = *(s32 (**)(void *, s32, s32, s32))((u8 *)temp_3_v + 0x2C);
        func_001D2458(sp, temp_7((u8 *)temp_2 + *(s16 *)((u8 *)temp_3_v + 0x28), 0x1E, 3, temp_7));
        temp_4_3 = *(s32 *)((u8 *)temp_17 + 0x4);
        if (temp_4_3 != *(s32 *)((u8 *)temp_17 + 0x8)) {
            if (temp_4_3 != 0) {
                func_001D2488(temp_4_3, sp);
            }
            *(s32 *)((u8 *)temp_17 + 0x4) = temp_4_3 + 4;
        } else {
            func_001535C8(temp_17, temp_4_3, sp);
        }
        D_002AD390((s32)sp);
        *(s32 *)((u8 *)arg0 + 0x38) = 3;
    }

    // temp_3_4 = arg0->unk38 - 1;
    // if (temp_3_4 < arg0->unk14) { arg0->unk14 = temp_3_4; }
    temp_3_4 = *(s32 *)((u8 *)arg0 + 0x38) - 1;
    if (temp_3_4 < *(s32 *)((u8 *)arg0 + 0x14)) {
        *(s32 *)((u8 *)arg0 + 0x14) = temp_3_4;
    }

    // temp_16_3 = func_001E4280();
    // func_001D4040(sp, &D_00447DB8);
    // func_001E4040(temp_16_3, sp, temp_17);
    temp_16_3 = func_001E4280();
    func_001D4040(sp, (const char *)0x00447DB8);
    func_001E4040(temp_16_3, sp, temp_17);

    // temp_16_4 = func_001E4280();
    // func_001D4040(sp, &D_00447DD8);
    // func_001E3EC0(temp_16_4, sp, arg0->unk14);
    temp_16_4 = func_001E4280();
    func_001D4040(sp, (const char *)0x00447DD8);
    func_001E3EC0(temp_16_4, sp, *(s32 *)((u8 *)arg0 + 0x14));

    // temp_16_5 = func_001E4280();
    // func_001D4040(sp, &D_00447DF8);
    // func_001E3EC0(temp_16_5, sp, arg0->unk10 + 1);
    temp_16_5 = func_001E4280();
    func_001D4040(sp, (const char *)0x00447DF8);
    func_001E3EC0(temp_16_5, sp, *(s32 *)((u8 *)arg0 + 0x10) + 1);

    // func_00193D08(func_00194C40(), 1);
    func_00193D08(func_00194C40(), 1);

    // func_00122DD8(arg0);
    func_00122DD8(arg0);

    // func_00122B98(arg0);
    func_00122B98(arg0);

    // if (arg0->unk38 == 1) { func_00297500(); func_00297398(..., 2); }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 1) {
        func_00297398(func_00297500(), 2);
    }
}
