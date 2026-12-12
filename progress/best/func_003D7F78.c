extern s32 func_002B1FC0(s32);
extern void func_002B2028(s32);
extern s32 func_003D7D98(void *);
extern void func_003F931C(s32, s32, s32);
extern void func_003F93CC(s32, s32, s32);

typedef struct Mark {
    struct Mark *next;
    s32 pad4;
    s32 value;
} Mark;

typedef struct S3D7F78 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    Mark *f30;
    s32 f34;
} S3D7F78;

s32 func_003D7F78(void *arg0_) {
    S3D7F78 *arg0 = (S3D7F78 *)arg0_;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 var_19;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    s32 var_6;
    void *var_6_2;

    temp_2 = func_003D7D98(arg0);
    temp_7 = arg0->f8;
    temp_5 = arg0->fC;
    temp_8 = arg0->f2C;
    var_4 = arg0->f24;
    temp_18 = (temp_7 - temp_5) - temp_2;
    temp_6 = temp_8 - var_4;
    if (temp_6 < temp_18) {
        var_21 = 0x64;
        temp_2_2 = func_002B1FC0(temp_18 + 0x64);
        var_2 = -1;
        if (temp_2_2 != 0) {
            var_19 = temp_2_2 + 0x64;
            if (temp_2 < 0) {
                func_003F931C(var_19, arg0->f2C + temp_2, -temp_2);
                temp_5_2 = arg0->fC;
                func_003F931C(var_19 - temp_2, temp_5_2, arg0->f8 - temp_5_2);
            } else {
                func_003F931C(var_19, arg0->fC + temp_2, temp_18);
            }
            temp_4 = arg0->f24;
            var_2_2 = var_19 + temp_18;
            if (temp_4 != 0) {
                func_002B2028(temp_4);
                var_2_2 = var_19 + temp_18;
            }
            var_4 = temp_2_2;
            arg0->f2C = var_2_2;
            arg0->f24 = temp_2_2;
            goto block_15;
        }
    } else {
        var_21 = temp_6 - temp_18;
        if (temp_2 < 0) {
            func_003F93CC(var_4 + var_21, temp_8 + temp_2, -temp_2);
            var_5 = arg0->fC;
            var_4_2 = (arg0->f24 + var_21) - temp_2;
            var_6 = arg0->f8 - var_5;
            goto block_14;
        }
        var_6 = temp_18;
        if (temp_18 > 0) {
            var_5 = temp_5 + temp_2;
            var_4_2 = var_4 + var_21;
block_14:
            func_003F931C(var_4_2, var_5, var_6);
            var_4 = arg0->f24;
        }
block_15:
        var_6_2 = arg0->f30;
        arg0->f28 = (s32) (var_4 + var_21);
        if (var_6_2 != NULL) {
            do {
                Mark *m = (Mark *)var_6_2;
                m->value = (s32) (m->value - (arg0->f8 - arg0->fC));
                var_6_2 = (void *)m->next;
            } while (var_6_2 != NULL);
        }
        var_2 = 0;
    }
    return var_2;
}
