typedef struct { u8 pad[0xC]; s32 unk_0C; } Obj;
typedef struct { u8 pad[0x4C]; void *mat; } Arg1;

extern char D_0044BC40[];
extern u32 D_0040E698[2];

extern void func_00193B60(void *);
extern s32 func_001930D8(void *, s32);
extern int func_003FA310(char *buf, const char *fmt, ...);
extern s32 func_001E4280(void);
extern void func_001D4040(char *dst, const char *src);
extern void *func_001E3820(s32 val, char *buf, void *ptr);
extern f32 func_003F3E80(f32 a, f32 b);

void func_00145BD8(void *obj, void *arg1) {
    Obj *o = (Obj *)obj;
    Arg1 *a = (Arg1 *)arg1;
    char buf1[0x80];
    char buf2[0x80];
    f32 vx, vy, vz;
    f32 invlen;
    f32 ox, oy, oz;
    s32 r, val;
    void *ret, *mat;
    f32 f1, f2, f3, f0, f4, f5, f6, f7, f8, f9, f10, f12;
    f32 t110, t114, t118, t120, t124, t128;
    f32 t130, t134, t138, t140, t144, t148, t14c;

    func_00193B60(obj);
    r = func_001930D8(obj, o->unk_0C);
    func_003FA310(buf1, D_0044BC40, r);
    val = func_001E4280();
    func_001D4040(buf2, buf1);
    ret = func_001E3820(val, buf2, &D_0040E698);
    if (!ret) return;
    mat = *(void **)((char *)ret + 8);

    vx = 0.0f; vy = 0.0f; vz = 1.0f;

    f1 = vx * vx;
    f3 = vy;
    f0 = vz * vz;
    if (f1 + f3 + f0 <= 1.19209290e-07f) {
        vz = f3;
    }
    if (!(vz == vz)) {
        f12 = 1.0f / vz;
    }
    invlen = 1.0f / vz;
    func_003F3E80(1.0f, vz);
    invlen = 1.0f / vz;

    vx *= invlen;
    vy *= invlen;
    vz *= invlen;

    t110 = vx; t114 = vy; t118 = vz;

    f3 = vz;
    f4 = vx;
    t124 = 0.0f;
    t120 = f3;
    f6 = -f4;
    f2 = t124;
    f9 = 1.0f;
    f1 = ((f32 *)a)[0x4C / 4];  // a->unk_4C = mat ptr... wait
    f0 = ((f32 *)obj)[0];       // ox
    f8 = ((f32 *)obj)[2];       // oz
    f7 = ((f32 *)obj)[1];       // oy
    f4 = f4 * f0;               // vx * ox
    t130 = f1;
    f10 = f3 * f8;              // vz * oz
    f3 = f3 * f0;               // vy * ox
    f1 = ((f32 *)a)[0x50 / 4];
    f5 = f7 * f2;               // oy * 0 = 0
    f0 = vy;                    // vy
    f6 = f6 * f8;               // (-vx) * oz
    t134 = f1;
    f0 = f0 * f7;               // vy * oy
    f1 = ((f32 *)a)[0x54 / 4];
    f3 = f3 + f5;               // vy*ox + 0
    t140 = f9; t148 = f2;
    f4 = f4 + f0;               // vx*ox + vy*oy
    t14c = f2;
    f3 = f3 + f6;               // vy*ox + 0 + (-vx)*oz
    t138 = f1; t144 = f2;
    f4 = f4 + f10;              // vx*ox + vy*oy + vz*oz

    // Store to mat+0x20, mat+0x30, mat+0x40, mat+0x50
    ((f32 *)mat)[0x20/4] = f4;  // mat+0x20
    ((f32 *)mat)[0x24/4] = f5;  // mat+0x24
    ((f32 *)mat)[0x30/4] = f3;  // mat+0x30
    ((f32 *)mat)[0x34/4] = f4;  // mat+0x34
    ((f32 *)mat)[0x40/4] = f4;  // mat+0x40
    ((f32 *)mat)[0x44/4] = f2;  // mat+0x44
    ((f32 *)mat)[0x48/4] = f2;  // mat+0x48
    ((f32 *)mat)[0x4C/4] = f9;  // mat+0x4C = 1.0f
    ((f32 *)mat)[0x50/4] = f4;  // mat+0x50
    ((f32 *)mat)[0x54/4] = f0;  // mat+0x54
    ((f32 *)mat)[0x58/4] = f10; // mat+0x58
    ((f32 *)mat)[0x5C/4] = f4;  // mat+0x5C
}
