extern void func_00151A28(void*,u32,u32,void*,u32);
extern char *func_001D4010(s32);
extern void func_001D4810(void *, char *);
extern void func_002B2028(void*);
extern s32 func_003FA9B8(void*);
extern u32 D_0040E618[];
extern u32 D_0040E658[];
extern char D_0044E838[], D_0044FD00[], D_0044FD18[];

static inline void initstr(u32 *out, char *name) {
    s32 var3;
    if (D_0040E658[3] != 0) {
        var3 = func_00151930(D_0040E658);
    } else {
        var3 = (s32)D_0040E658 + 0x10;
        D_0040E658[2] = D_0040E658[2] + 1;
    }
    *out = var3;
    func_00151A28(out, 0, -1, name, func_003FA9B8(name));
}

s32 *func_00178830(s32 *dst, s32 arg1) {
    struct __attribute__((aligned(16))) { u32 value; } str;
    char *temp_2;
    char *var_5;
    s32 temp_2_3;
    initstr(&str.value, D_0044FD00);
    temp_2 = func_001D4010(arg1);
    {
        s32 len = func_003FA9B8(temp_2);
        s32 *vp = (s32*)str.value;
        func_00151A28(&str.value, *(s32*)((char*)vp-0x10), 0, temp_2, len);
    }
    {
        s32 len = func_003FA9B8(D_0044FD18);
        s32 *vp = (s32*)str.value;
        func_00151A28(&str.value, *(s32*)((char*)vp - 0x10), 0, D_0044FD18, len);
    }
    {
        s32 *vp = (s32*)str.value;
        s32 off = *(s32*)((char*)vp - 0x10);
        if (off == 0) {
            var_5 = D_0044E838;
        } else {
            *(char*)((char*)str.value + off) = 0;
            var_5 = (char*)str.value;
        }
    }
    *dst = 0;
    func_001D4810(dst, var_5);
    {
        u32 *t4 = (u32*)str.value - 4;
        temp_2_3 = t4[2] - 1;
        t4[2] = temp_2_3;
        if (temp_2_3 == 0) {
            if (t4[1] + 0x10 != 0) {
                func_002B2028(t4);
            } else {
                u32 old = D_0040E618[-1];
                *(u32*)t4 = old;
                D_0040E618[-1] = (u32)t4;
            }
        }
    }
    return dst;
}
