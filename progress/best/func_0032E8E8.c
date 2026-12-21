typedef struct { f32 x, y, z, w; } V4;

extern void *D_002AD408(s32);
extern void func_001D1FD0(void *);
extern void func_003280D0(void *, V4 *, V4 *, V4 *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void *func_003453D0(void *);
extern void *func_0034D6F0(void *);
extern char D_00476448[];
extern char D_004859E0[];
extern char D_00485A00[];

void *func_0032E8E8(void *self, void *arg1) {
    V4 v[9];
    void *tmp;
    void *p;

    *(void **)self = D_00476448;
    func_001D1FD0((char *)self + 4);
    *(void **)((char *)self + 4) = D_004859E0;
    *(void **)self = D_00485A00;
    *(s32 *)((char *)self + 8) = 0;
    *(s32 *)((char *)self + 0xC) = 0;
    *(s32 *)((char *)self + 0x10) = 0;
    *(s32 *)((char *)self + 0x14) = 0;
    *(s32 *)((char *)self + 0x18) = 0;
    *(s32 *)((char *)self + 0x1C) = 0;
    *(s32 *)((char *)self + 0x20) = 0;
    *(s32 *)((char *)self + 0x24) = 0;
    *(s32 *)((char *)self + 0x28) = 0;
    *(void **)((char *)self + 0x30) = arg1;
    *(s32 *)((char *)self + 0x2C) = -1;

    v[0].x = 640.0f; v[0].y = 224.0f; v[0].z = 2048.0f; v[0].w = 2048.0f;
    v[1].x = -1.0f; v[1].y = -1.0f; v[1].z = 1.0f; v[1].w = 1.0f;
    v[2].x = -1.0f; v[2].y = -1.0f; v[2].z = 1.0f; v[2].w = 1.0f;
    func_003280D0((char *)self + 0x100, &v[0], &v[1], &v[2], 640.0f, 0.5f, 1.0f, 1.0f, 0.0f, 65536.0f, 1.0f, 65536.0f);

    v[3].x = 640.0f; v[3].y = 224.0f; v[3].z = 2048.0f; v[3].w = 2048.0f;
    v[4].x = -1.0f; v[4].y = -1.0f; v[4].z = 1.0f; v[4].w = 1.0f;
    *(s32 *)((char *)self + 0x1D0) = 0;
    v[5].x = -1.0f; v[5].y = -1.0f; v[5].z = 1.0f; v[5].w = 1.0f;
    func_003280D0((char *)self + 0x260, &v[3], &v[4], &v[5], 640.0f, 0.5f, 1.0f, 1.0f, 0.0f, 65536.0f, 1.0f, 65536.0f);

    v[6].x = 640.0f; v[6].y = 224.0f; v[6].z = 2048.0f; v[6].w = 2048.0f;
    v[7].x = -1.0f; v[7].y = -1.0f; v[7].z = 1.0f; v[7].w = 1.0f;
    v[8].x = -1.0f; v[8].y = -1.0f; v[8].z = 1.0f; v[8].w = 1.0f;
    func_003280D0((char *)self + 0x330, &v[6], &v[7], &v[8], 640.0f, 0.5f, 1.0f, 1.0f, 0.0f, 65536.0f, 1.0f, 65536.0f);

    *(s32 *)((char *)self + 0x408) = -1;
    *(s32 *)((char *)self + 0x400) = 0;
    *(s32 *)((char *)self + 0x404) = 0;
    *(s32 *)((char *)self + 0x40C) = 0;
    *(s32 *)((char *)self + 0x410) = 0;
    *(s32 *)((char *)self + 0x414) = 0;
    *(s32 *)((char *)self + 0x418) = 0;
    *(s32 *)((char *)self + 0x41C) = 0;
    *(s32 *)((char *)self + 0x420) = 0;
    *(s32 *)((char *)self + 0x460) = 0;
    *(s32 *)((char *)self + 0x468) = 0;

    tmp = D_002AD408(0x70);
    *(s32 *)((char *)tmp + 0) = 0;
    *(s32 *)((char *)tmp + 4) = 0;
    *(s32 *)((char *)tmp + 8) = 0;
    *(s32 *)((char *)tmp + 0xC) = 0;
    *(s32 *)((char *)tmp + 0x10) = 0;
    *(f32 *)((char *)tmp + 0x14) = 1.0f;
    *(s32 *)((char *)tmp + 0x18) = 0;
    *(f32 *)((char *)tmp + 0x1C) = 1.0f;
    *(s32 *)((char *)tmp + 0x20) = 0;
    *(void **)((char *)self + 0x410) = tmp;

    *(void **)((char *)self + 0x464) = func_003453D0(D_002AD408(0x4C));

    p = D_002AD408(0x44);
    *(s32 *)((char *)p + 0) = -1;
    *(s32 *)((char *)p + 8) = 0;
    *(s32 *)((char *)p + 0xC) = 0;
    *(s32 *)((char *)p + 0x10) = 0;
    *(s32 *)((char *)p + 0x14) = 0;
    *(s32 *)((char *)p + 0x18) = 0;
    *(s32 *)((char *)p + 0x1C) = 0;
    *(s32 *)((char *)p + 0x20) = 0;
    *(s32 *)((char *)p + 0x24) = 0;
    *(s32 *)((char *)p + 0x28) = 0;
    *(f32 *)((char *)p + 0x2C) = 8.0f;
    *(s32 *)((char *)p + 0x30) = -1;
    *(s32 *)((char *)p + 0x34) = 0;
    *(s32 *)((char *)p + 0x38) = 0;
    *(s32 *)((char *)p + 0x3C) = 0;
    *(s32 *)((char *)p + 0x40) = 1;
    *(void **)((char *)self + 0x468) = p;

    *(void **)((char *)self + 0x460) = func_0034D6F0(D_002AD408(0x2C));

    *(f32 *)((char *)self + 0x454) = 1.0f;
    *(f32 *)((char *)self + 0x458) = 150.0f;
    *(s32 *)((char *)self + 0x430) = 0;
    *(s32 *)((char *)self + 0x434) = 0;
    *(s32 *)((char *)self + 0x450) = 0;
    *(s32 *)((char *)self + 0x45C) = 0;
    return self;
}
