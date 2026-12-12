void func_00142068(float arg0, float *arg1)
{
    float sp0, sp4, sp8, spC;
    float one = 1.0f;
    float zero = 0.0f;
    float x = arg0;

    if (one < x) {
        x = one;
    }
    if (x < zero) {
        x = zero;
    }

    x = one - x;

    if (0.8f < x) {
        arg1[3] = one;
        sp0 = one;
        sp4 = one;
        sp8 = one;
        spC = one;
        arg1[0] = one;
        arg1[1] = one;
        arg1[2] = one;
    } else if (0.6f < x && x <= 0.8f) {
        arg1[2] = zero;
        arg1[3] = one;
        sp0 = zero;
        sp4 = one;
        sp8 = zero;
        spC = one;
        arg1[0] = zero;
        arg1[1] = one;
    } else if (0.4f < x && x <= 0.6f) {
        sp8 = zero;
        arg1[3] = one;
        arg1[2] = sp8;
        sp0 = one;
        sp4 = one;
        spC = one;
        arg1[0] = one;
        arg1[1] = one;
    } else if (0.2f < x && x <= 0.4f) {
        arg1[1] = 0.75f;
        arg1[2] = 0.3f;
        arg1[3] = one;
        sp0 = one;
        sp4 = 0.75f;
        sp8 = 0.3f;
        spC = one;
        arg1[0] = one;
    } else {
        sp4 = zero;
        arg1[3] = one;
        arg1[2] = sp4;
        sp0 = one;
        sp8 = zero;
        spC = one;
        arg1[0] = one;
        arg1[1] = sp4;
    }

    arg1[3] = 0.0f;
}
