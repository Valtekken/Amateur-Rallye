typedef struct { s32 pad[0x174/4]; s32 mode; s32 submode; } S_003E3FA0;

#define RH(x) (((x) > 0) ? (((x) + 1) >> 1) : ((x) >> 1))

void func_003E3FA0(void *arg0_v, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    S_003E3FA0 *arg0 = (S_003E3FA0 *)arg0_v;

    if (arg0->mode == 3) {
        if (arg0->submode != 0) {
            arg1[0] = RH(arg3) + arg2[0];
            arg1[1] = RH(arg4) + arg2[1] - 1;
            arg1[2] = RH(arg3 * 3) + arg2[0];
            arg1[3] = RH(arg4 * 3) + arg2[1] + 1;
        } else {
            arg1[0] = RH(arg3 * 3) + arg2[0];
            arg1[1] = RH(arg4 * 3) + arg2[1] - 1;
            arg1[2] = RH(arg3) + arg2[0];
            arg1[3] = RH(arg4) + arg2[1] + 1;
        }
    } else {
        arg1[0] = RH(arg3) + arg2[0];
        arg1[1] = RH(arg4) + arg2[1];
        if (arg0->mode == 1) {
            arg1[1] = arg1[1] - 1;
        } else {
            arg1[1] = arg1[1] + 1;
        }
    }
}
