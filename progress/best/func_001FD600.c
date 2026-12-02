extern void *D_002AD408(s32);
extern void func_001FD818(void *, void *, void *, void *);
extern char D_004787E0[];

void func_001FD600(u8 *arg0) {
    u8 *s1 = arg0 + 0x40;
    s32 begin = *(s32 *)(s1 + 0x0);
    s32 end = *(s32 *)(s1 + 0x4);
    s32 count = (s32)((u32)(end - begin) * 0xCCCCCCCDu) >> 4;

    if ((u32)count < 2) {
        return;
    }

    {
        u8 *obj = D_002AD408(0x1C);
        f32 f0;
        u8 *p30;
        u8 *p10;
        u8 *p4;

        f0 = *(f32 *)(arg0 + 0x30);
        p30 = arg0 + 0x30;
        *(u32 *)obj = (u32)D_004787E0;
        p10 = obj + 0x10;
        *(f32 *)(obj + 4) = f0;
        p4 = obj + 4;

        {
            f32 f3;
            f32 f2;
            f32 f1;

            f0 = *(f32 *)(p30 + 4);
            f3 = *(f32 *)(arg0 + 0x0);
            f2 = *(f32 *)(arg0 + 0x8);
            *(f32 *)(p4 + 4) = f0;
            f0 = *(f32 *)(p30 + 8);
            f1 = *(f32 *)(arg0 + 0x4);
            *(f32 *)(p4 + 8) = f0;
            *(f32 *)(obj + 0x10) = f3;
            *(f32 *)(p10 + 8) = f2;
            *(f32 *)(p10 + 4) = f1;
        }

        func_001FD818(s1, obj, p30, p10);
    }
}
