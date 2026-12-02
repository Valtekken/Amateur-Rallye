extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void func_001D4810(void*, const char*);
extern void func_001D2458(void*, const char*);
extern void func_001D2900(void*, s32);
extern s32 func_001189C0(void);
extern void func_00152108(void*, void*, void*);
extern void func_00262F88(s32, void*);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern void D_002AD390(void*);
extern char D_00444EE0[];
extern char D_00444EF8[];
extern char D_00444F08[];
extern volatile f32 D_00425E98[4];

typedef struct {
    s32 pad_0x0[3];
    s32 field0C;
    s32 pad_0x10;
    s32 field14;
    s32 field18;
    f32 field1C;
    f32 field20;
    s32 field24;
    s32 field28;
} Obj;

typedef struct {
    s32 pad_0x0[0x50/4];
    void *ptr50;
} Arg1;

typedef struct { f32 x,y,z,w; } Quat;
typedef struct { f32 m[4][4]; } Mat4;

void func_00103028(Obj *o, Arg1 *a1) {
    char buf[32];
    s32 key;
    void *key2;
    f32 sp20, sp24, sp28;
    f32 half, sn, cs;
    f32 qx, qy, qz, qw, xx, yy, zz, xy, xz, yz, wx, wy, wz;
    f32 m[4][4];
    volatile f32 *p;

    if (o->field28 == 0) {
        key = func_001E3650(func_001E4280(), (s32)((char *)o + 0x10));
        if (o->field0C != key) {
            if (key == -1) {
                o->field0C = key;
                func_001D4810(buf, D_00444EE0);
                *(s32 *)buf = 0;
                func_00262F88(*(s32 *)((char *)a1 + 0x50), buf);
            } else {
                func_001D2458(buf, D_00444EF8);
                key2 = (void *)func_001189C0();
                func_001D2900(buf, *(s32 *)((char *)key2 + key * 0x34 + 0x1C));
                func_001D2900(buf, (s32)(void *)D_00444F08);
                func_001D4810(buf + 0x10, (const char *)(void *)(s32)*(s32 *)buf);
                *(s32 *)(buf + 0x10) = 0;
                func_00262F88(*(s32 *)((char *)a1 + 0x50), buf + 0x10);
                D_002AD390((void *)(s32)*(s32 *)buf);
            }
        }
    }

    if (o->field14 == 0) return;

    p = (volatile f32 *)((char *)a1->ptr50);

    sp20 = p[0x50/4];
    sp24 = p[0x54/4];
    sp28 = p[0x58/4];

    if (o->field18 != 0) o->field1C = o->field1C + o->field20;
    else o->field1C = o->field1C - o->field20;

    /* identity 4x4 at p+0x20 */
    {
        volatile f32 *m_out = (volatile f32 *)((char *)a1->ptr50 + 0x20);
        m_out[0]=1.0f; m_out[1]=0.0f; m_out[2]=0.0f; m_out[3]=0.0f;
        m_out[4]=0.0f; m_out[5]=1.0f; m_out[6]=0.0f; m_out[7]=0.0f;
        m_out[8]=0.0f; m_out[9]=0.0f; m_out[10]=1.0f; m_out[11]=0.0f;
        m_out[12]=0.0f; m_out[13]=0.0f; m_out[14]=0.0f; m_out[15]=1.0f;
    }

    half = o->field20 * 0.5f;
    sn = func_003F3140(half);
    cs = func_003F2F50(half);

    qx = sn * D_00425E98[0];
    qy = sn * D_00425E98[1];
    qz = sn * D_00425E98[2];
    qw = cs;

    xx = qx + qx; yy = qy + qy; zz = qz + qz;
    xy = yy * qx; xz = zz * qx; yz = zz * qy;
    wx = zz * qw; wy = xx * qw; wz = yy * qw;
    /* careful rebuild */
    {
        f32 x2 = xx, y2 = yy, z2 = zz;
        f32 x2x = x2 * qx, y2y = y2 * qy, z2z = z2 * qz;
        f32 x2y = x2 * qy, z2x = z2 * qx, z2y = z2 * qy;
        f32 x2w = x2 * qw, y2w = y2 * qw, z2w = z2 * qw;
        m[0][0] = 1.0f - (y2y + z2z);
        m[0][1] = x2y - z2w;
        m[0][2] = z2x + y2w;
        m[0][3] = 0.0f;
        m[1][0] = x2y + z2w;
        m[1][1] = 1.0f - (x2x + z2z);
        m[1][2] = z2y - x2w;
        m[1][3] = 0.0f;
        m[2][0] = z2x - y2w;
        m[2][1] = z2y + x2w;
        m[2][2] = 1.0f - (x2x + y2y);
        m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }

    func_00152108((char *)a1->ptr50 + 0x20, m, (char *)a1->ptr50 + 0x20);

    {
        volatile f32 *m_out = (volatile f32 *)((char *)a1->ptr50 + 0x20);
        m_out[12] = sp20; m_out[13] = sp24; m_out[14] = sp28; m_out[15] = 1.0f;
    }

    if (o->field24 != 0) {
        volatile f32 *m_out = (volatile f32 *)((char *)a1->ptr50 + 0x30);
        m_out[0] = 0.0f; m_out[1] = -1.0f; m_out[2] = 0.0f; m_out[3] = 0.0f;
    }
}
