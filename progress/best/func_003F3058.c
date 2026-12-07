float func_003F3058(float f12)
{
    s32 bits;
    s32 e;
    s32 mask;

    bits = *(s32 *)&f12;
    e = ((bits >> 23) & 0xFF) - 0x7F;
    if (e < 0x17) {
        if (e < 0) {
            if (f12 + 1e30f > 0.0f) {
                if (bits >= 0) {
                    bits = 0;
                } else if (bits & 0x7FFFFFFF) {
                    bits = 0xBF800000;
                }
            }
            *(s32 *)&f12 = bits;
            return f12;
        }
        mask = 0x7FFFFF >> e;
        if ((bits & mask) != 0) {
            if (f12 + 1e30f > 0.0f) {
                if (bits < 0) {
                    bits += 0x800000 >> e;
                }
                bits &= ~mask;
            }
            *(s32 *)&f12 = bits;
            return f12;
        }
        return f12;
    }
    if (e == 0x80) {
        return f12 + f12;
    }
    return f12;
}
