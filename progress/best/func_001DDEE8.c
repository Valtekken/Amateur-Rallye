extern void func_001DCB48(void);
extern void func_001DCC78(void *, s32, s32, s32);

#define F(a,off) (*(s32 *)((u8 *)(a) + (off)))

void *func_001DDEE8(void *arg0, s32 arg1, s32 arg2)
{
    s32 var_18;
    s32 var_2;
    s32 var_16;
    volatile char pad[16];

    func_001DCB48();
    F(arg0, 0x14) = 0;
    var_2 = 0;
    do { var_2 -= 1; } while (var_2 != -1);
    F(arg0, 0x20) = arg1 - 1;
    var_18 = 0;
    F(arg0, 0x24) = arg2 - 1;
    F(arg0, 0x18) = 0;
    F(arg0, 0x1C) = 0;
    if (F(arg0, 0x10) > 0) {
        do {
            var_16 = 0;
            if (F(arg0, 0xC) > 0) {
                s32 var_5 = 0;
                do {
                    func_001DCC78(arg0, var_5, var_18, 0);
                    var_16 += 1;
                    var_5 = var_16;
                } while (var_16 < F(arg0, 0xC));
            }
            var_18 += 1;
        } while (var_18 < F(arg0, 0x10));
    }
    return arg0;
}
