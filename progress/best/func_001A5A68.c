typedef struct { f32 x, y, z, w; } Vec4;

extern s32 func_001E4280(void);
extern f32 func_001E3610(s32, s32);
extern s32 func_001E3820(s32, s32, void *);
extern s32 func_001FDBA8(s32, void *);
extern s32 func_001FDE60(void);
extern s32 func_00200550(s32, void *, f32, f32);
extern s32 func_00201350(void);
extern s32 func_001A5E00(s32 *, s32);
extern f32 func_003F3E80(f32);

s32 func_001A5A68(s32 *car, s32 wheel)
{
    Vec4 a, b;
    s32 idx4 = wheel * 4;
    s32 flag = 0;
    s32 reason = 0;
    s32 e20, node, i, s2, r;
    s32 *p, *q;
    f32 d, f, lim, x, y, z;

    e20 = func_001E3820(func_001E4280(), car[7] + idx4, car + 27);
    if (e20 == 0)
        return 0;
    node = *(s32 *)(e20 + 8);
    if (*(s32 *)(node + 0x100) != 0) {
        flag = 1;
        reason = 2;
    } else {
        x = *(f32 *)(node + 0x18);
        y = *(f32 *)(node + 0x1C);
        z = *(f32 *)(node + 0x20);
        d = sqrtf(x * x + y * y + z * z);
        if (d < 5.0f) {
            r = func_001FDBA8(func_001FDE60(), car + 25);
            if (r != 0) {
                q = (s32 *)r;
                if ((q[1] - q[0]) / 20 >= 2) {
                    f = func_001E3610(func_001E4280(), car[9] + idx4);
                    p = (s32 *)(car[22] + idx4);
                    if (*p < 300) {
                        (*p)++;
                        *(f32 *)(car[21] + idx4) += f;
                    } else {
                        f32 *pf = (f32 *)(car[21] + idx4);
                        f32 old = *pf;
                        *pf = 0.0f;
                        *(s32 *)(car[22] + idx4) = 0;
                        if (old / 300 - f < 0.0001f) {
                            flag = 1;
                            reason = 0x2D;
                        }
                    }
                }
            }
        }
    }
    if (func_001A5E00(car, wheel) != 0) {
        flag = 1;
        reason = 0x3C;
    }
    if (flag) {
        s2 = 0;
        lim = 400.0f;
        for (i = 0; i < ((s32 *)func_00201350())[4]; i++) {
            s32 e = ((s32 *)func_00201350())[i];
            f32 dist;
            if (e == 0)
                continue;
            a.x = *(f32 *)(e + 0xC0);
            a.y = *(f32 *)(e + 0xC4);
            a.z = *(f32 *)(e + 0xC8);
            b.x = *(f32 *)(*(s32 *)(e20 + 8) + 0xF0);
            b.y = *(f32 *)(*(s32 *)(e20 + 8) + 0xF4);
            b.z = *(f32 *)(*(s32 *)(e20 + 8) + 0xF8);
            r = func_00200550(e, &b, 4.0f, 1.0f);
            dist = sqrtf((b.x - a.x) * (b.x - a.x) + (b.y - a.y) * (b.y - a.y) + (b.z - a.z) * (b.z - a.z));
            if (r != 0)
                s2 = 1;
            if (dist > lim)
                s2 = 0;
        }
        if (s2)
            flag = 0;
        if (flag) {
            p = (s32 *)(car[24] + wheel * 4);
            if (*p == 0)
                *p = reason;
        }
    }
    return flag;
}
