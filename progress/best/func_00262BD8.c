extern s32 D_004267A8;
s32 func_00262838(void);
void func_00262548(s32, void *);

void *func_00262BD8(void *arg0, s32 *arg1) {
    f32 z = 0.0f;
    s32 one = 1;
    f32 o = 1.0f;
    s32 val = *arg1;
    f32 f8000 = 8000.0f;
    f32 f9000 = 9000.0f;

    *(volatile s32 *)((char *)arg0 + 0x4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x30) = 0;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)arg0 + 0x8) = one;
    *(f32 *)((char *)arg0 + 0x20) = o;
    *(f32 *)((char *)arg0 + 0x28) = f8000;
    *(f32 *)((char *)arg0 + 0x2C) = f9000;
    *(f32 *)((char *)arg0 + 0x38) = z;
    *(s32 *)((char *)arg0 + 0x1C) = one;
    *(f32 *)((char *)arg0 + 0x24) = o;
    *(f32 *)((char *)arg0 + 0x40) = z;
    *(f32 *)((char *)arg0 + 0x3C) = z;
    *(s32 *)((char *)arg0 + 0x4) = val;
    func_00262548(func_00262838(), arg0);
    D_004267A8 = D_004267A8 + 1;
    *(s32 *)((char *)arg0 + 0x0) = (s32)0xADADADAD;
    return arg0;
}
