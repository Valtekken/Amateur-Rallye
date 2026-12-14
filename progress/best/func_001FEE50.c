extern void func_001FE778(void *, void *, void *, void *);
extern float func_003F3E80(float);
extern float D_00478350;

void *func_001FEE50(float *arg0, void *arg1, float *arg2)
{
    float sp0;
    float sp4;
    float sp8;
    float sp10[3];
    float sp20[3];
    float sp30[4];
    float sp40[4];
    float sp50[4];
    float sp60[4];
    float sp70[4];
    float sp80[4];
    float sp90[4];
    void *p;
    void *end;
    void *cur;
    void *next;

    sp0 = arg2[0];
    sp8 = arg2[2];
    sp4 = 0.0f;
    p = *(void **)((u8 *)arg1 + 4);
    if (p == 0) {
        arg0[0] = 0.0f;
        arg0[1] = 0.0f;
        arg0[2] = 0.0f;
        return arg0;
    }
    cur = *(void **)p;
    end = *(void **)((u8 *)p + 4);
    if (cur == end) {
        arg0[0] = 0.0f;
        arg0[1] = 0.0f;
        arg0[2] = 0.0f;
        return arg0;
    }
    next = (u8 *)cur + 0x50;
    if (next != end) {
        float best = D_00478350;
        float f20 = sp4;
        void *next2 = (u8 *)next + 0x40;
        void *cur2 = cur;
        do {
            float *c = (float *)cur2;
            float *n = (float *)next2;
            sp30[0] = c[16];
            sp30[1] = c[17];
            sp30[2] = c[18];
            sp40[0] = n[0];
            sp40[1] = n[1];
            sp40[2] = n[2];
            sp60[0] = n[0];
            sp60[2] = n[2];
            sp30[1] = 0.0f;
            sp40[1] = 0.0f;
            sp60[1] = f20;
            func_001FE778(&sp50[0], &sp0, &sp30[0], &sp60[0]);
            /* placeholder */
            cur2 = next;
            next = (u8 *)next + 0x50;
            next2 = (u8 *)next2 + 0x50;
        } while (next != end);
    }
    arg0[0] = sp10[0];
    arg0[1] = sp10[1];
    arg0[2] = sp10[2];
    return arg0;
}
