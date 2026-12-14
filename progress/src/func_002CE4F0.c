extern void *func_002D04D0(void);
extern s32 func_0030C930(s32, s32, s32);
typedef struct { f32 a; f32 b; f32 c; f32 d; } Entry;
extern Entry D_00429868[];
void func_002CE4F0(s32 arg0, f32 x, f32 y)
{
    if ((u32)(arg0 - 2) < 0x2E) {
        void *v0;
        f32 f3, f1, f4;
        s32 a1, a2;
        v0 = func_002D04D0();
        f3 = *(f32 *)((u8 *)v0 + 0x14);
        f1 = x * 12287.0f;
        f4 = y * 12287.0f;
        f1 = f1 * 0.9f;
        f4 = f4 * 0.9f;
        f1 = f1 * f3;
        f4 = f4 * f3;
        a1 = (s32)f1;
        a2 = (s32)f4;
        if (a1 < 0) a1 = 0; else if (a1 >= 0x3000) a1 = 0x2FFF;
        if (a2 < 0) a2 = 0; else if (a2 >= 0x3000) a2 = 0x2FFF;
        func_0030C930(arg0, a1, a2);
        D_00429868[arg0].b = x;
        D_00429868[arg0].c = y;
    }
}
