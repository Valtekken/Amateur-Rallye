typedef struct { u8 pad[0x14]; s16 x; s16 y; } S77A0;
extern u8 D_0049AE40[];
extern u8 D_0049AE80[];
extern s32 func_003F94D0(void *, s32, s32);
extern s32 func_003CAB70(s32, s32, void *);

s32 func_002C77A0(S77A0 *arg0) {
    func_003F94D0((arg0->y * 6) + ((arg0->x * 6) + D_0049AE40), 0, 6);
    func_003F94D0((arg0->y * 6) + ((arg0->x * 6) + D_0049AE80), 0xFF, 6);
    *(s8 *)((arg0->y + arg0->x) * 6 + D_0049AE80) = 0;
    *(s8 *)((arg0->y + arg0->x) * 6 + D_0049AE80 + 1) = 1;
    return func_003CAB70(arg0->x, arg0->y, (arg0->y * 6) + ((arg0->x * 6) + D_0049AE80)) != 0;
}
