f32 func_003F2E78(f32 fparg0) {
    union { f32 f; s32 i; } u;
    s32 exp;
    s32 mask;
    
    u.f = fparg0;
    exp = ((u.i >> 23) & 0xFF) - 0x7F;
    
    if (exp >= 23) goto L_large;
    
    if (exp >= 0) goto L_pos_exp;
    
L_neg_exp:
    if (!(fparg0 + 1e30f > 0.0f)) goto L_exit;
    if (u.i >= 0) goto L_pos_zero;
    u.i = 0x80000000;
    goto L_exit;
    
L_pos_zero:
    u.i = (u.i != 0) ? 0x3F800000 : 0;
    goto L_exit;
    
L_pos_exp:
    mask = 0x7FFFFF >> exp;
    if (!(u.i & mask)) goto L_exit;
    if (!(fparg0 + 1e30f > 0.0f)) goto L_exit;
    if (u.i > 0) u.i += 0x800000 >> exp;
    u.i &= ~mask;
    
L_exit:
    return u.f;
    
L_large:
    if (exp != 128) goto L_exit;
    u.f = fparg0 + fparg0;
    u.i = u.i;
    goto L_exit;
}
