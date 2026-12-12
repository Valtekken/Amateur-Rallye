extern f32 func_001E3610(s32, void *);
extern void func_002C8308(void *, s32);
extern void func_002C8360(void *, u8, u8);
extern f32 func_003F3978(f32, f32);

void func_002CBE78(void *arg0, void *arg1) {
    f32 temp_f21;
    f32 temp_f20;
    f32 v;
    s32 val;
    u8 var_19;
    u8 temp_16;
    u64 flags;

    temp_f21 = func_001E3610(func_001E4280(), (u8 *)arg0 + 0xEC);
    temp_f20 = func_001E3610(func_001E4280(), (u8 *)arg0 + 0xF4);

    flags = *(u64 *)((u8 *)arg1 + 0x30);
    if (((s32)(flags >> 35)) & 1) {
        func_002C8308(arg1, 1);

        var_19 = 0;
        if (__builtin_fabsf(temp_f20) > 0.15f) {
            var_19 = 1;
        }

        v = ((f32 (*)(f32, f32, f32))(void *)func_0015ACE0)(temp_f21, 0.0f, 0.2f);
        v = func_003F3978((v / 0.2f) * *(f32 *)((u8 *)arg0 + 0x108), 1.5f);
        val = (s32)(v * 0.54f * 255.0f);
        temp_16 = (u8)val;

        if ((*(u8 *)((u8 *)arg0 + 0x10) != var_19) || (*(u8 *)((u8 *)arg0 + 0x11) != temp_16)) {
            func_002C8360(arg1, temp_16, var_19);
        }
        *(u8 *)((u8 *)arg0 + 0x10) = var_19;
        *(u8 *)((u8 *)arg0 + 0x11) = temp_16;
    }
}
