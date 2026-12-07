typedef struct { u8 pad[0x24]; f32 f24; f32 f28; } S0_00171220;
typedef struct { u8 pad[0x1C]; s32 f1C; u8 pad2[0x108]; f32 f128; } S1_00171220;
typedef struct { u8 pad[0x128]; f32 f128; } S2_00171220;

f32 func_00171220(S0_00171220 *arg0, S1_00171220 *arg1, S2_00171220 *arg2) {
    f32 f3 = 0.0f;
    f32 f5;
    f32 f1;
    f32 f2;
    f32 f4;
    f32 f0;
    s32 sign;

    if (arg1->f1C != 0) {
        f5 = arg0->f24;
    } else {
        f5 = arg0->f28;
    }

    f1 = arg1->f128;
    f2 = arg2->f128;
    f4 = f1 / f2;
    f0 = f2 / f1;
    if (f0 < f4) {
        f0 = f4;
    }

    if (f5 < f0) {
        sign = -1;
        if (0.0f < f1) {
            sign = 1;
        }

        if (sign > 0) {
            if (f2 < f1) {
                f3 = f1;
            } else {
                f3 = f2;
            }
            if (f2 < f1) {
                f0 = f2;
            } else {
                f0 = f1;
            }
            f0 = f5 * f0;
            if (f2 < f1) {
                f3 = -(f3 - f0);
            } else {
                f3 = f3 - f0;
            }
        } else {
            if (f2 < f1) {
                f3 = f2;
            } else {
                f3 = f1;
            }
            if (f2 < f1) {
                f0 = f1;
            } else {
                f0 = f2;
            }
            f0 = f5 * f0;
            if (f1 < f2) {
                f3 = -(f3 - f0);
            } else {
                f3 = f3 - f0;
            }
        }
    }

    return f3;
}
