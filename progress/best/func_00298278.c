typedef struct {
    u8 pad[0xC];
    s32 field_C;
    u8 pad2[0x24];
    s32 field_34;
    s32 field_38;
    u8 pad3[0x14];
    s32 field_50;
    s32 field_54;
} Struct_298278;

extern s32 func_002971B0(s32);
extern s32 func_00297340(s32, s32);
extern s32 func_00297500(void);

void func_00298278(Struct_298278 *arg0) {
    s32 v0, v1;
    
    v0 = func_00297500();
    if (func_00297340(v0, arg0->field_C) != 0) {
        goto L_2982C0;
    }
    
    v0 = func_00297500();
    v1 = func_002971B0(v0);
    if (v1 != arg0->field_C) {
        arg0->field_50 = 0;
    } else {
        goto L_2982C0;
    }
    
L_2982C0:
    if (arg0->field_38 == 0) {
        arg0->field_50 = 1;
    } else {
        if (arg0->field_54 != arg0->field_34) {
            if (arg0->field_54 == 0) {
                arg0->field_50 = 1;
            } else {
                goto L_2982E8;
            }
        } else {
            arg0->field_50 = 0;
        }
    }
    
L_2982E8:
    if (arg0->field_50 == 0) {
        if (arg0->field_54 > 0) {
            arg0->field_54--;
        }
    } else {
        if (arg0->field_54 < arg0->field_34) {
            arg0->field_54++;
        }
    }
}
