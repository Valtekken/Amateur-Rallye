extern s32 func_0020DA20(f32 *, f32 *, f32 *, f32 *, f32 *);

s32 func_0020DB28(void *arg0, s32 arg1, f32 *arg2, s32 arg3) {
    volatile char pad[0x310];
    f32 sp_300[3], sp_310[3], sp_320[3], sp_330[3];
    f32 *out = (f32 *)arg0;
    s32 count = 0;
    s32 i;
    s32 j, k;

    for (i = 30; i != -1; i--) { }
    for (i = 30; i != -1; i--) { }

    if (arg1 < 3) return 0;
    if (arg3 < 3) return 0;

    sp_330[0] = arg2[(arg3 - 1) * 3];
    sp_330[1] = arg2[(arg3 - 1) * 3 + 1];
    sp_330[2] = arg2[(arg3 - 1) * 3 + 2];

    for (k = arg3 - 1; k != -1; k--) {
        sp_320[0] = sp_330[0]; sp_320[1] = sp_330[1]; sp_320[2] = sp_330[2];

        for (j = arg1 - 1; j != -1; j--) {
            sp_310[0] = arg2[j * 3];
            sp_310[1] = arg2[j * 3 + 1];
            sp_310[2] = arg2[j * 3 + 2];

            sp_300[0] = sp_310[0]; sp_300[1] = sp_310[1]; sp_300[2] = sp_310[2];

            {
                f32 f1 = sp_330[2] - sp_310[2];
                f32 f2 = sp_320[0] - sp_310[0];
                f32 f6 = sp_330[2] - sp_320[2];
                f32 f3 = sp_330[0] - sp_320[0];
                f32 t2 = f6 * f2;
                f32 t1 = f3 * f1;
                s32 flag3 = (t1 < t2) ? 1 : 0;

                f1 = sp_320[2] - sp_310[2];
                f2 = sp_320[0] - sp_310[0];
                t1 = f3 * f1;
                t2 = f6 * f2;
                s32 flag2 = (t1 < t2) ? 1 : 0;

                if (flag3 && flag2) {
                    count += 1;
                } else if (flag3 && !flag2) {
                    func_0020DA20(sp_300, sp_310, sp_320, sp_330, sp_310);
                    count += 1;
                } else if (!flag3 && flag2) {
                    func_0020DA20(sp_300, sp_310, sp_320, sp_330, sp_310);
                    count += 2;
                }
            }

            out[0] = sp_310[0]; out[1] = sp_310[1]; out[2] = sp_310[2];
            out += 3;
        }
    }

    return count >= 3 ? arg1 : 0;
}
