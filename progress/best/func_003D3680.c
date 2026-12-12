extern s32 func_003D4D70(void **);
extern s32 func_003D4EA0(void **);
extern s32 func_003D6F68(void *, s8);
extern s32 func_003DA6B8(void *);
extern u8 D_0048BD29[263];

typedef struct {
    void *field_0;
    void **field_4;
    s32 field_8;
    s64 field_10;
    u8 pad_18[2];
    u8 field_1A;
} Struct_003D3680;

#define OBJ ((Struct_003D3680 *)*arg0)

void **func_003D3680(void **arg0, s8 *arg1) {
    s8 *buf = arg1;
    s8 *buf_start = buf;
    s32 count = OBJ->field_8;
    u8 flags = OBJ->field_1A;
    s32 var_4;
    void *field_0;
    s32 ch;
    
    OBJ->field_8 = 0;
    
    if (flags != 0) {
        OBJ->field_1A = flags | 0x2;
    } else {
        if (OBJ->field_4 != 0) {
            func_003D4D70(OBJ->field_4);
        }
        var_4 = 1;
        if ((OBJ->field_10 & 1) != 0) {
            var_4 = func_003D4EA0(arg0);
        }
        if (var_4 != 0) {
            field_0 = OBJ->field_0;
            while ((ch = func_003DA6B8(field_0)) != -1) {
                if ((D_0048BD29[ch] & 0x8) != 0 || count == 1) {
                    func_003D6F68(field_0, ch);
                    goto done;
                }
                *buf = ch;
                count--;
                buf++;
            }
            OBJ->field_1A |= 0x1;
done:
            if (buf == buf_start) {
                OBJ->field_1A |= 0x2;
            }
        }
    }
    
    *buf = 0;
    return arg0;
}
