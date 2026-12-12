void func_003A87E8(void *, float);
void func_003903D0(s32, s32, void *, s32 *);
void func_003A5BC8(void *, float, float, float);
void func_003A4A40(void *, void *, float);
void func_003A8828(void *, float *);
void func_003906F0(s32, s32, void *, float *);
float func_003A3120(float);

void *func_00390960(register void *arg0, s32 arg1, s32 arg2) {
    char sp10[16];
    s32 sp20;
    char sp30[16];
    float sp40;
    float sp44;
    float sp48;

    func_003A87E8(sp10, 0.0f);
    sp20 = 0;
    func_003903D0(arg1, arg2, sp10, &sp20);
    if (sp20 == 0) {
        func_003A5BC8(sp30, 0.0f, 0.0f, 0.0f);
        func_003A4A40(arg0, sp30, 0.0f);
    } else {
        sp40 = (float)sp20;
        func_003A8828(sp10, &sp40);
        sp44 = 0.0f;
        func_003906F0(arg1, arg2, sp10, &sp44);
        sp48 = func_003A3120(sp44);
        func_003A4A40(arg0, sp10, sp48);
    }
    return arg0;
}
