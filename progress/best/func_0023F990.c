typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    u8 pad_00[0x24];
    void *unk_24;
    void *unk_28;
    u8 *unk_2C;
    s32 unk_30;
    s32 unk_34;
} Obj;

extern void func_002412C0(void *);
extern void func_0024F770(void *, void *, void *);
extern char D_00426478[];

void func_0023F990(Obj *arg0) {
    Vec4 delta;
    Vec4 out1;
    Vec4 out2;
    u8 *sub;

    if (arg0->unk_34 == 0) {
        return;
    }
    sub = arg0->unk_2C;
    if (sub == 0) {
        return;
    }

    {
        f32 *m = (f32 *)(sub + 0xBC);
        f32 *v = (f32 *)(sub + 0x94);
        f32 *p = (f32 *)(sub + 0xA0);
        f32 vx = v[0];
        f32 vy = v[1];
        f32 vz = v[2];
        f32 ox, oy, oz;
        f32 dx, dy, dz;

        ox = m[0] * vx + m[1] * vy + m[2] * vz;
        oy = m[3] * vx + m[4] * vy + m[5] * vz;
        oz = m[6] * vx + m[7] * vy + m[8] * vz;

        out1.x = ox;
        out1.y = oy;
        out1.z = oz;

        dx = p[0] - ox;
        dz = p[2] - oz;
        dy = p[1] - oy;
        delta.x = dx;
        delta.z = dz;
        delta.y = dy;

        func_0024F770(arg0->unk_24, D_00426478, &delta);
    }

    sub = arg0->unk_2C;
    {
        f32 *m = (f32 *)(sub + 0xBC);
        f32 *v = (f32 *)(sub + 0x94);
        f32 *p = (f32 *)(sub + 0xA0);
        f32 vx = v[0];
        f32 vy = v[1];
        f32 vz = v[2];
        f32 ox, oy, oz;
        f32 dx, dy, dz;

        ox = m[0] * vx + m[1] * vy + m[2] * vz;
        oy = m[3] * vx + m[4] * vy + m[5] * vz;
        oz = m[6] * vx + m[7] * vy + m[8] * vz;

        out2.x = ox;
        out2.y = oy;
        out2.z = oz;

        dx = p[0] - ox;
        dz = p[2] - oz;
        dy = p[1] - oy;
        delta.x = dx;
        delta.z = dz;
        delta.y = dy;

        func_0024F770(arg0->unk_28, D_00426478, &delta);
    }

    func_002412C0(arg0);
    arg0->unk_34 = 0;
}
