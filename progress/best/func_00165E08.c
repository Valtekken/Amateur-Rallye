extern s32 func_001E4280(void);
extern f32 func_001E3610(s32, void *);
extern void func_001D4040(void *, const char *);
extern void func_002633E0(void *, s32);
extern void func_001C6180(void *, void *);

extern const char D_0044F648[];
extern const char D_0044F660[];
extern const char D_0044F678[];
extern const char D_0044F690[];

void func_00165E08(char *arg0, char *arg1) {
    char str_buf[24];
    s32 list_val;
    s32 idx;
    s32 list_count;
    s32 *list_base;
    f32 f0, f1, f2, f3;
    s32 v0, v1;

    *(f32 *)(arg0 + 4) = func_001E3610(func_001E4280(), arg0);

    v0 = func_001E4280();
    func_001D4040(str_buf, D_0044F648);
    *(f32 *)(arg0 + 0x60) = func_001E3610(v0, str_buf);

    v0 = func_001E4280();
    func_001D4040(str_buf, D_0044F660);
    *(f32 *)(arg0 + 0x64) = func_001E3610(v0, str_buf);

    v0 = func_001E4280();
    func_001D4040(str_buf, D_0044F678);
    *(f32 *)(arg0 + 0x68) = func_001E3610(v0, str_buf);

    v0 = func_001E4280();
    func_001D4040(str_buf, D_0044F690);
    *(f32 *)(arg0 + 0x6C) = func_001E3610(v0, str_buf);

    list_base = *(s32 **)(arg1 + 0);
    v1 = *(s32 *)(arg1 + 4);
    v0 = *(s32 *)(arg1 + 0);
    list_count = (v1 - v0) >> 2;

    if (list_count != 0) {
        idx = 0;
        do {
            list_val = list_base[idx];
            
            func_002633E0(&list_val, idx * 4);
            
            f0 = *(f32 *)(arg0 + 0x60);
            f1 = *(f32 *)(arg0 + 0x64);
            f2 = *(f32 *)(arg0 + 0x68);
            f3 = *(f32 *)(arg0 + 0x6C);

            if (*(s32 *)(arg0 + 0x30) != *(s32 *)(arg0 + 0x34)) {
                char *dst = *(char **)(arg0 + 0x2C);
                if (dst != 0) {
                    *(s32 *)(dst + 0x00) = list_val;
                    *(f32 *)(dst + 0x04) = f2;
                    *(f32 *)(dst + 0x08) = f3;
                    *(f32 *)(dst + 0x0C) = f0;
                    *(f32 *)(dst + 0x10) = f1;
                    *(f32 *)(dst + 0x14) = f2;
                    *(f32 *)(dst + 0x18) = f3;
                    *(f32 *)(dst + 0x1C) = f0;
                }
                *(s32 *)(arg0 + 0x30) += 0x20;
            } else {
                func_001C6180(arg0 + 0x2C, &list_val);
            }

            if (*(s32 *)(arg0 + 0x24) != *(s32 *)(arg0 + 0x28)) {
                char *dst = *(char **)(arg0 + 0x20);
                if (dst != 0) {
                    *(s32 *)(dst + 0x00) = list_val;
                    *(f32 *)(dst + 0x04) = f2;
                    *(f32 *)(dst + 0x08) = f3;
                    *(f32 *)(dst + 0x0C) = f0;
                    *(f32 *)(dst + 0x10) = f1;
                    *(f32 *)(dst + 0x14) = f2;
                    *(f32 *)(dst + 0x18) = f3;
                    *(f32 *)(dst + 0x1C) = f0;
                }
                *(s32 *)(arg0 + 0x24) += 0x20;
            } else {
                func_001C6180(arg0 + 0x20, &list_val);
            }

            idx++;
        } while (idx < list_count);
    }
}
