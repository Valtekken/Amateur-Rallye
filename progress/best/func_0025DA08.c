typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V;

extern void func_0023E538(void *);
extern void func_0023E6D8(void *, void *, void *);
extern void func_0023E7B0(void *, void *, void *);
extern void func_0023E968(void *);

void func_0025DA08(void *arg0, u8 *c, f32 scale) {
    V v[15];
    f32 *fc = (f32 *)c;
    f32 *a, *b, *posa, *posb, *ma, *mb;
    volatile f32 *p3;
    f32 fa, fb;
    f32 ax, ay, az, nx, ny, nz, sx, sy, sz;
    f32 x1, y1, z1, x2, y2, z2;
    f32 c1x, c1y, c1z, c2x, c2y, c2z;
    f32 px1, py1, pz1, px2, py2, pz2;
    f32 w1x, w1y, w1z, w2x, w2y, w2z;

    func_0023E538(c);
    a = (f32 *)(*(u8 **)(c + 0x4C));
    b = (f32 *)(*(u8 **)(c + 0x50));
    posa = a + 0x28; posb = b + 0x28;
    ma = a + 0x1C; mb = b + 0x1C;

    ax = fc[0];
    p3 = fc + 3;
    nz = p3[2]; ny = p3[1]; nx = p3[0];
    ay = fc[1]; az = fc[2];

    v[0].x = ax; v[0].y = ay; v[0].z = az;
    v[1].x = nx; v[1].y = ny; v[1].z = nz;

    sx = nx * scale; sy = ny * scale; sz = nz * scale;
    v[4].x = sx; v[4].y = sy; v[4].z = sz;

    x1 = ax - posa[0]; y1 = ay - posa[1]; z1 = az - posa[2];
    v[2].x = x1; v[2].y = y1; v[2].z = z1;
    x2 = ax - posb[0]; y2 = ay - posb[1]; z2 = az - posb[2];
    v[3].x = x2; v[3].y = y2; v[3].z = z2;

    c1x = y1 * sz - z1 * sy;
    c1y = z1 * sx - x1 * sz;
    c1z = x1 * sy - y1 * sx;
    c2x = y2 * sz - z2 * sy;
    c2y = z2 * sx - x2 * sz;
    c2z = x2 * sy - y2 * sx;

    fa = a[9]; fb = b[9];
    v[5].x = sx * fa; v[5].y = sy * fa; v[5].z = sz * fa;
    v[6].x = sx * fb; v[5].y = sy * fb; v[5].z = sz * fb;

    px1 = a[0x41] + sx; py1 = a[0x42] + sy; pz1 = a[0x43] + sz;
    v[7].x = px1; v[7].y = py1; v[7].z = pz1;
    px2 = b[0x41] - sx; py2 = b[0x42] - sy; pz2 = b[0x43] - sz;
    v[8].x = px2; v[8].y = py2; v[8].z = pz2;

    v[9].x = px1 * fa; v[9].y = py1 * fa; v[9].z = pz1 * fa;
    v[10].x = px2 * fb; v[10].y = py2 * fb; v[10].z = pz2 * fb;

    w1x = a[0x44] + c1x; w1y = a[0x45] + c1y; w1z = a[0x46] + c1z;
    v[11].x = w1x; v[11].y = w1y; v[11].z = w1z;
    w2x = b[0x44] - c2x; w2y = b[0x45] - c2y; w2z = b[0x46] - c2z;
    v[12].x = w2x; v[12].y = w2y; v[12].z = w2z;

    v[13].x = ma[0] * w1x + ma[1] * w1y + ma[2] * w1z;
    v[13].y = ma[3] * w1x + ma[4] * w1y + ma[5] * w1z;
    v[13].z = ma[6] * w1x + ma[7] * w1y + ma[8] * w1z;
    v[14].x = mb[0] * w2x + mb[1] * w2y + mb[2] * w2z;
    v[14].y = mb[3] * w2x + mb[4] * w2y + mb[5] * w2z;
    v[14].z = mb[6] * w2x + mb[7] * w2y + mb[8] * w2z;

    func_0023E6D8(c, &v[9], &v[13]);
    func_0023E7B0(c, &v[10], &v[14]);
    func_0023E968(c);
    func_0023E538(c);
}
