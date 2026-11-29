extern void *D_002AD408(s32);
extern void func_001D1FD0(void *);
extern void func_003280D0(void *, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void *func_003453D0(void *);
extern void *func_0034D6F0(void *);
extern char D_00476448[];
extern char D_004859E0[];
extern char D_00485A00[];

typedef struct { f32 x, y, z, w; } V4;

void *func_0032E8E8(void *self, void *arg1) {
    V4 sp30, sp40, sp50;
    V4 sp60, sp70, sp80;
    V4 sp90, spA0, spB0;
    void *tmp;
    void *p;

    *(void **)self = D_00476448;
    func_001D1FD0((u8 *)self + 4);
    *(void **)((u8 *)self + 4) = D_004859E0;
    *(void **)self = D_00485A00;

    *(s32 *)((u8 *)self + 8) = 0;
    *(s32 *)((u8 *)self + 0x10) = 0;
    *(s32 *)((u8 *)self + 0xC) = 0;
    *(s32 *)((u8 *)self + 0x14) = 0;
    *(s32 *)((u8 *)self + 0x1C) = 0;
    *(s32 *)((u8 *)self + 0x18) = 0;
    *(s32 *)((u8 *)self + 0x20) = 0;
    *(s32 *)((u8 *)self + 0x28) = 0;
    *(s32 *)((u8 *)self + 0x24) = 0;

    sp30.x = 640.0f; sp30.y = 224.0f; sp30.z = 2048.0f; sp30.w = 2048.0f;
    sp40.x = -1.0f; sp40.y = -1.0f; sp40.z = 1.0f; sp40.w = 1.0f;
    *(void **)((u8 *)self + 0x30) = arg1;
    sp50.x = -1.0f;
    *(s32 *)((u8 *)self + 0x2C) = -1;
    sp50.y = -1.0f; sp50.z = 1.0f; sp50.w = 1.0f;
    func_003280D0((u8 *)self + 0x100, &sp30, &sp40, &sp50,
                  640.0f, 0.5f, 1.0f, 1.0f, 0.0f, 65536.0f, 1.0f, 65536.0f);

    sp60.x = 640.0f; sp60.y = 224.0f; sp60.z = 2048.0f; sp60.w = 2048.0f;
    sp70.x = -1.0f; sp70.y = -1.0f; sp70.z = 1.0f; sp70.w = 1.0f;
    sp80.x = -1.0f;
    *(s32 *)((u8 *)self + 0x1D0) = 0;
    sp80.y = -1.0f; sp80.z = 1.0f; sp80.w = 1.0f;
    func_003280D0((u8 *)self + 0x260, &sp60, &sp70, &sp80,
                  640.0f, 0.5f, 1.0f, 1.0f, 0.0f, 65536.0f, 1.0f, 65536.0f);

    sp90.x = 640.0f; sp90.y = 224.0f; sp90.w = 2048.0f; sp90.z = 2048.0f;
    spA0.x = -1.0f; spA0.y = -1.0f; spA0.z = 1.0f; spA0.w = 1.0f;
    spB0.x = -1.0f; spB0.y = -1.0f; spB0.z = 1.0f; spB0.w = 1.0f;
    func_003280D0((u8 *)self + 0x330, &sp90, &spA0, &spB0,
                  640.0f, 0.5f, 1.0f, 1.0f, 0.0f, 65536.0f, 1.0f, 65536.0f);

    *(s32 *)((u8 *)self + 0x408) = -1;
    *(s32 *)((u8 *)self + 0x400) = 0;
    *(s32 *)((u8 *)self + 0x404) = 0;
    *(s32 *)((u8 *)self + 0x40C) = 0;
    *(s32 *)((u8 *)self + 0x410) = 0;
    *(s32 *)((u8 *)self + 0x414) = 0;
    *(s32 *)((u8 *)self + 0x41C) = 0;
    *(s32 *)((u8 *)self + 0x418) = 0;
    *(s32 *)((u8 *)self + 0x420) = 0;
    *(s32 *)((u8 *)self + 0x460) = 0;
    *(void **)((u8 *)self + 0x468) = 0;

    tmp = D_002AD408(0x70);
    *(s32 *)tmp = 0;
    *(s32 *)((u8 *)tmp + 4) = 0;
    *(s32 *)((u8 *)tmp + 8) = 0;
    *(s32 *)((u8 *)tmp + 0xC) = 0;
    *(f32 *)((u8 *)tmp + 0x14) = 1.0f;
    *(s32 *)((u8 *)tmp + 0x10) = 0;
    *(s32 *)((u8 *)tmp + 0x18) = 0;
    *(s32 *)((u8 *)tmp + 0x20) = 0;
    *(s32 *)((u8 *)self + 0x410) = (s32)tmp;
    *(f32 *)((u8 *)tmp + 0x1C) = 1.0f;

    *(s32 *)((u8 *)self + 0x464) = (s32)func_003453D0(D_002AD408(0x4C));

    p = D_002AD408(0x44);
    *(s32 *)((u8 *)p + 8) = 0;
    *(s32 *)p = -1;
    *(s32 *)((u8 *)p + 0x10) = 0;
    *(s32 *)((u8 *)p + 0xC) = 0;
    *(s32 *)((u8 *)p + 0x14) = 0;
    *(s32 *)((u8 *)p + 0x1C) = 0;
    *(s32 *)((u8 *)p + 0x18) = 0;
    *(s32 *)((u8 *)p + 0x20) = 0;
    *(s32 *)((u8 *)p + 0x28) = 0;
    *(s32 *)((u8 *)p + 0x24) = 0;
    *(f32 *)((u8 *)p + 0x2C) = 8.0f;
    *(s32 *)((u8 *)p + 0x40) = 1;
    *(s32 *)((u8 *)p + 0x30) = -1;
    *(void **)((u8 *)self + 0x468) = p;
    *(s32 *)((u8 *)p + 0x34) = 0;
    *(s32 *)((u8 *)p + 0x38) = 0;
    *(s32 *)((u8 *)p + 0x3C) = 0;
    *(s32 *)((u8 *)self + 0x460) = (s32)func_0034D6F0(D_002AD408(0x2C));

    *(f32 *)((u8 *)self + 0x454) = 1.0f;
    *(f32 *)((u8 *)self + 0x458) = 150.0f;
    *(s32 *)((u8 *)self + 0x430) = 0;
    *(s32 *)((u8 *)self + 0x434) = 0;
    *(s32 *)((u8 *)self + 0x450) = 0;
    *(s32 *)((u8 *)self + 0x45C) = 0;
    return self;
}
