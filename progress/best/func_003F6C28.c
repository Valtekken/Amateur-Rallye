typedef union { f32 value; u32 word; } ieee_float_shape_type;
#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d,i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)
#define AS_FLOAT(i) (*(f32 *)&(i))

extern f32 D_0048BCD0[13];
extern f32 func_003F3038(f32);

f32 func_003F6C28(s32 iy, f32 x, f32 y)
{
    s32 hx, ix, i, j;
    f32 z, w, r, v, s, a, t;

    GET_FLOAT_WORD(hx, x);
    ix = hx & 0x7fffffff;
    if (ix <= 0x317FFFFF) {
        if ((s32)x == 0) {
            if ((ix | (iy + 1)) == 0)
                return 1.0f / func_003F3038(x);
            if (iy == 1)
                return x;
            return -1.0f / x;
        }
    }
    if (ix > 0x3F2CA13F) {
        if (hx < 0) {
            x = -x;
            y = -y;
        }
        x = (0.7853981f - x) + (3.7748947e-8f - y);
        y = 0.0f;
    }
    z = x * x;
    w = z * z;
    s = z * x;
    r = D_0048BCD0[1] + w * (D_0048BCD0[3] + w * (D_0048BCD0[5] + w * (D_0048BCD0[7] + w * (D_0048BCD0[9] + w * D_0048BCD0[11]))));
    v = D_0048BCD0[2] + w * (D_0048BCD0[4] + w * (D_0048BCD0[6] + w * (D_0048BCD0[8] + w * (D_0048BCD0[10] + w * D_0048BCD0[12]))));
    r = y + z * (s * (r + z * v) + y);
    r = r + D_0048BCD0[0] * s;
    w = x + r;
    if (ix > 0x3F2CA13F) {
        v = (f32)iy;
        return (f32)(1 - ((hx >> 30) & 2)) * (v - 2.0f * (x - (w * w / (w + v) - r)));
    }
    if (iy == 1)
        return w;
    a = w;
    GET_FLOAT_WORD(i, a);
    SET_FLOAT_WORD(a, i & 0xfffff000);
    t = -1.0f / w;
    GET_FLOAT_WORD(i, t);
    j = i & 0xfffff000;
    return AS_FLOAT(j) + AS_FLOAT(i) * (AS_FLOAT(j) * a + 1.0f + AS_FLOAT(j) * (r - (a - x)));
}
