s32 func_002429A8(s32, void *, void *);
s32 func_00242A18(s32, void *, void *);
void func_0024C388(void *, s32, s32);

s32 func_00242898(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_3;
    s32 var_5;
    s32 var_6;

    if (arg1 == arg2) {
        return 0;
    }
    if (func_002429A8(arg0, arg1, arg2) != 1) {
        return 0;
    }
    if (func_00242A18(arg0, arg1, arg2) != 0) {
        return 0;
    }

    var_5 = *(s32 *)((char *)arg1 + 0);
    temp_3 = *(s32 *)((char *)arg2 + 0);
    if (var_5 == temp_3) {
        if (arg3 != 0) {
            var_5 = *(s32 *)((char *)arg1 + 4);
            var_6 = *(s32 *)((char *)arg2 + 4);
            goto block_21;
        }
        return 1;
    }
    var_6 = *(s32 *)((char *)arg2 + 4);
    if (var_5 != var_6) {
        temp_2 = *(s32 *)((char *)arg1 + 4);
        if (temp_2 == temp_3) {
            if (arg3 != 0) {
                goto block_21;
            }
            return 1;
        }
        if (temp_2 == var_6) {
            if (arg3 == 0) {
                return 1;
            }
            goto block_20;
        }
        return 0;
    }
    if (arg3 == 0) {
        return 1;
    }
    var_5 = *(s32 *)((char *)arg1 + 4);
block_20:
    var_6 = temp_3;
block_21:
    func_0024C388(arg1, var_5, var_6);
    *(s32 *)((char *)arg1 + 0x18) = *(s32 *)((char *)arg2 + 0x18);
    *(s32 *)((char *)arg1 + 0x1C) = *(s32 *)((char *)arg2 + 0x1C);
    return 1;
}
