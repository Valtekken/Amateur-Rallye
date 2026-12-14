extern f32 func_003F2BD0(f32);
extern f32 func_003F3038(f32);
extern f32 D_0048B7A4;

f32 func_003F4A70(f32 y, f32 x) {
    s32 ix = *(s32 *)&x;
    s32 iy = *(s32 *)&y;
    s32 ay = ix & 0x7FFFFFFF;
    s32 ax = iy & 0x7FFFFFFF;
    s32 m;
    f32 fy = y;
    f32 r;
    s32 t;

    if (ay > 0x7F800000 || ax > 0x7F800000) {
        return x + y;
    }
    if (ix == 0x3F800000) {
        return func_003F2BD0(y);
    }
    m = ((u32)iy >> 31) | ((ix >> 30) & 2);
    if (ax == 0) {
        if (m == 2) return 3.1415927410125732f;
        if (m < 3) {
            if (m >= 0) return fy;
        } else {
            if (m == 3) return -3.1415927410125732f;
        }
    } else {
        if (ay == 0) {
            if (iy >= 0) {
                return 1.5707963705062866f;
            }
            return -1.5707963705062866f;
        }
        if (ay == 0x7F800000) {
            if (ax == ay) {
                switch (m) {
                case 0: return 0.7853981852531433f;
                case 1: return -0.7853981852531433f;
                case 2: return 2.356194496154785f;
                case 3: return -2.356194496154785f;
                }
            } else {
                switch (m) {
                case 0: return 0.0f;
                case 1: return D_0048B7A4;
                case 2: return 3.1415927410125732f;
                case 3: return -3.1415927410125732f;
                }
            }
        }
        if (ax == 0x7F800000) {
            if (iy >= 0) {
                return 1.5707963705062866f;
            }
            return -1.5707963705062866f;
        }

        t = (ax - ay) >> 23;
        if (t >= 0x3D) {
            r = 1.5707963705062866f;
        } else if (ix < 0 && t < -0x3C) {
            r = 0.0f;
        } else {
            r = func_003F2BD0(func_003F3038(fy / x));
        }

        switch (m) {
        case 1:
            *(s32 *)&r ^= 0x80000000;
            /* fallthrough */
        case 0:
            return r;
        case 2:
            return 3.1415927410125732f - (r - 1.5099579961139355e-7f);
        default:
            return (r - 1.5099579961139355e-7f) - 3.1415927410125732f;
        }
    }
    return fy;
}
