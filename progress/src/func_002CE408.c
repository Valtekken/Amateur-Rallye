extern void *func_002D04D0(void);
extern volatile unsigned int func_0030C930(s32, s32, s32);
typedef struct {
  u8 pad[0x18];
  f32 f10;
} P;
typedef struct {
  f32 a;
  f32 b;
  f32 c;
  f32 d;
} Entry;
extern Entry D_00429868[];

void func_002CE408(s32 idx, f32 x, f32 y)
{
    if ((u32)(idx - 2) < 0x2E)
    {
        P *p = func_002D04D0();
        s32 a = (s32) (((x * 8191.0f) * 0.9f) * p->f10);
        s32 b = (s32) (((y * 8191.0f) * 0.9f) * p->f10);
        if (a < 0) a = 0;
        else if (a >= 0x2000) a = 0x1FFF;
        if (b < 0) b = 0;
        else if (b >= 0x2000) b = 0x1FFF;
        func_0030C930(idx, a, b);
        D_00429868[idx].b = x;
        D_00429868[idx].c = y;
    }
}
