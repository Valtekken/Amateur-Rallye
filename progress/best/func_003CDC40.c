extern u32 D_00437E18;
extern char D_00488CB0[];

void *func_003CD828(void *);
void **func_003CD948(void **, void *, u32, u32, u32);
s32 func_002B2028(void *, void *, void *, void *);
s32 func_003D13B0(char *, void *, void *, void *);

void **func_003CDC40(void **arg0, void *arg1, void *arg2, void **arg3, u32 arg4, u32 arg5) {
    void *v7 = *arg3;
    u32 v17 = *(u32 *)((u8 *)v7 - 0x10);
    u32 v2_2;
    void *v6;
    void *v5;
    void *v4;
    s32 temp;
    s32 temp3;
    u32 *temp2;
    u32 v2;
    u32 v8;
    u32 v6_2;
    
    if (arg1 != NULL) {
        goto L003CDD48;
    }
    
    v6 = *arg0;
    v2 = *(u32 *)((u8 *)v6 - 0x10);
    if ((u32)arg2 >= v2) {
        goto L003CDD48;
    }
    
    v5 = (u8 *)v6 - 0x10;
    
    if (arg5 != 0) {
        goto L003CDD50;
    }
    
    v2_2 = v17 < arg4;
    if (arg4 >= v17) {
        if (arg3 != arg0) {
            temp = *(s32 *)((u8 *)v5 + 8) - 1;
            *(s32 *)((u8 *)v5 + 8) = temp;
            if (temp == 0) {
                temp3 = *(s32 *)((u8 *)v5 + 4);
                if ((u32)(temp3 + 0x10) >= 0x81) {
                    func_002B2028(v5, v5, v6, v7);
                } else {
                    temp2 = (u32 *)((((u32)(temp3 + 0x17) >> 3) - 1) * 4 + (u32)&D_00437E18);
                    *(u32 *)((u8 *)v6 - 0x10) = *temp2;
                    *temp2 = (u32)v5;
                }
                v7 = *arg3;
            }
            v4 = (u8 *)v7 - 0x10;
            if (*(s32 *)((u8 *)v4 + 0xC) == 0) {
                *(s32 *)((u8 *)v4 + 8) = *(s32 *)((u8 *)v4 + 8) + 1;
            } else {
                v7 = func_003CD828(v4);
            }
            *arg0 = v7;
            return arg0;
        }
        return arg0;
    }
    
L003CDD48:
    v2_2 = v17 < arg4;
    
L003CDD50:
    if (v2_2 != 0) {
        func_003D13B0(&D_00488CB0, arg1, arg2, v7);
    }
    
    v8 = v17 - arg4;
    v6_2 = (v8 >= arg5) ? arg5 : v8;
    return func_003CD948(arg0, arg1, (u32)arg2, (u8 *)*arg3 + arg4, v6_2);
}
