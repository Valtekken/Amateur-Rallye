extern s32 func_00193B60(void);
extern s32 func_00193138(s32, s32);
extern void func_0021E4F0(void *);
extern s32 func_001930D8(s32, s32);
extern void func_001D4040(void *, const char *);
extern int func_003FA310(char *, const char *, ...);
extern void func_0029EA38(s32);
extern f32 func_001E3610(s32, void *);
extern char D_0040E6F8[];
extern char D_0040E710[];
extern char D_0044BC40[];
extern char D_0044C070[];
extern char D_0044C0C0[];
extern char D_0044C0D8[];
extern char D_0044C208[];
extern char D_0044C478[];
extern char D_0044C498[];

typedef struct {
    f32 x, y, z, w;
} Vec4;

void func_0014C390(void *arg0, void *arg1)
{
    s32 *p = (s32 *)arg0;
    s32 *q = (s32 *)arg1;
    char buf[256];
    s32 car;
    Vec4 up, dir;
    f32 *pos;

    if (func_00193138(func_00193B60(), p[3]) == 0) {
        func_0021E4F0(q);
    }
    p[12] = 0;
    p[11] = func_001E3650(func_001E4280(), (s32)D_0040E6F8);
    car = func_001930D8(func_00193B60(), p[3]);
    func_003FA310(buf, D_0044C208, car);
    func_001D4040(&p[4], buf);
    func_003FA310(buf, D_0044C478, car);
    func_001D4040(&p[5], buf);
    func_003FA310(buf, D_0044C070, car);
    func_001D4040(&p[6], buf);
    func_003FA310(buf, D_0044C0C0, car);
    func_001D4040(&p[7], buf);
    func_003FA310(buf, D_0044C498, car);
    func_001D4040(&p[8], buf);
    func_003FA310(buf, D_0044C0D8, car);
    func_001D4040(&p[9], buf);
    func_003FA310(buf, D_0044BC40, car);
    func_001D4040(&p[10], buf);

    if (q[1] != 0) {
        func_0029EA38(q[1]);
    }
    p[14] = 0;
    p[15] = 0;
    p[16] = 0;
    pos = (f32 *)((char *)p + 0x54);
    if (q[19] != 0) {
        f32 *src = (f32 *)((char *)q[19] + 0x50);
        pos[0] = src[0];
        pos[1] = src[1];
        pos[2] = src[2];
        *(u64 *)((char *)q[19] + 0x78) = (*(u64 *)((char *)q[19] + 0x78) & ~4ULL) | 4ULL;
    }
    up.x = pos[0];
    up.y = pos[1];
    up.z = pos[2];
    up.y += 100.0f;
    dir.x = up.x - pos[0];
    dir.y = up.y - pos[1];
    dir.z = up.z - pos[2];
    {
        f32 *out = (f32 *)((char *)p + 0x60);
        out[0] = dir.x;
        out[1] = dir.y;
        out[2] = dir.z;
    }
    *(f32 *)((char *)p + 0x48) = 15.0f / func_001E3610(func_001E4280(), D_0040E710);
}
