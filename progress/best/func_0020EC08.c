typedef struct { f32 x, y, z; } V3;
extern void func_0020EB48(s32, V3 *, V3 *, V3 *, V3 *, V3 *);

s32 func_0020EC08(s32 arg0, V3 *arg1, s32 arg2, V3 *arg3, s32 arg4, V3 *arg5) {
    V3 sp0[32], sp180[32];
    V3 sp300, sp310, sp320, sp330;
    V3 *sp340 = arg1;
    s32 var_17, var_19 = 0, var_20, var_6 = arg2;
    V3 *var_16, *var_18, *var_21, *var_22, *var_30, *var_7 = arg3;
    V3 *var_3;
    s32 delay;
    for (delay = 30; delay != -1; delay--) { }
    for (delay = 31; delay != -1; delay--) { }
    if (var_6 >= 3 && arg4 >= 3) {
        var_20 = arg4 - 1;
        var_22 = arg5;
        var_21 = sp0;
        var_30 = sp180;
        sp330.x = var_22[var_20].x; sp330.y = var_22[var_20].y; sp330.z = var_22[var_20].z;
        var_3 = var_22;
        do {
            var_17 = var_6 - 1;
            sp320.x = sp330.x; sp320.y = sp330.y; sp320.z = sp330.z;
            var_18 = var_7;
            var_22 = var_22 + 1;
            sp310.x = var_7[var_17].x; sp310.y = var_7[var_17].y; sp310.z = var_7[var_17].z;
            do {
                f32 f7, f2, f6, f3, f0;
                s32 v1 = 1, v2 = 1;
                f7 = var_18->x;
                f2 = sp320.x - sp310.x;
                f6 = sp330.z - sp320.z;
                f3 = sp330.x - sp320.x;
                f0 = var_18->z;
                var_18 = var_18 + 1;
                sp300.x = sp310.x; sp300.y = sp310.y; sp300.z = sp310.z;
                sp310.x = f7; sp310.y = var_18[-1].y; sp310.z = f0;
                if (!((f3 * (sp320.z - sp310.z)) < (f6 * f2))) v1 = 0;
                if (!((f3 * (sp320.z - f0)) < (f6 * (sp320.x - f7)))) v2 = 0;
                if (v1 != 0) {
                    if (v2 != 0) {
                        var_16->x = f7; var_16->y = sp310.y; var_16->z = f0;
                        var_16 = var_16 + 1;
                    } else {
                        func_0020EB48(arg0, &sp300, &sp310, &sp320, &sp330, var_16);
                        var_16 = var_16 + 1;
                    }
                    var_19 = var_19 + 1;
                } else if (v2 != 0) {
                    func_0020EB48(arg0, &sp300, &sp310, &sp320, &sp330, var_16);
                    var_16 = var_16 + 1;
                    var_16->x = sp310.x; var_16->y = sp310.y; var_16->z = sp310.z;
                    var_16 = var_16 + 1;
                    var_19 = var_19 + 2;
                }
                var_17 = var_17 - 1;
            } while (var_17 != -1);
            var_7 = var_21;
            var_21 = sp340;
            if (var_20 != 1) {
                var_21 = var_30;
                var_30 = var_7;
            }
            var_6 = var_19;
            var_19 = 0;
            var_20 = var_20 - 1;
            var_3 = var_22;
        } while (var_6 >= 3 && var_20 != -1);
    }
    return (var_6 > 2) ? var_6 : 0;
}
