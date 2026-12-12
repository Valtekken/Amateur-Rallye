float func_003F3058(float fparg0) {
    union { float f; s32 i; } u;
    s32 exp;
    s32 mask;
    u.f = fparg0;
    exp = ((u.i >> 23) & 0xFF) - 0x7F;
    if (exp >= 23) goto L_large;
    if (exp >= 0) goto L_pos_exp;
L_neg_exp:
    if (!(fparg0 + 1e30f > 0.0f)) goto L_exit;
    if (u.i < 0) goto L_negbits;
    u.i = 0;
    goto L_exit;
L_negbits:
    if (u.i & 0x7FFFFFFF) u.i = 0xBF800000;
    goto L_exit;
L_pos_exp:
    mask = 0x7FFFFF >> exp;
    if (!(u.i & mask)) return fparg0;
    if (!(fparg0 + 1e30f > 0.0f)) goto L_exit;
    if (u.i < 0) u.i += 0x800000 >> exp;
    u.i &= ~mask;
    goto L_exit;
L_large:
    if (exp != 128) return fparg0;
    return fparg0 + fparg0;
L_exit:
    fparg0 = u.f;
    return fparg0;
}
