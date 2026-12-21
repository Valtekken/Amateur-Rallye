extern void func_003F93CC(void *, void *, s32);
extern s32 func_0024B380(void *, void *, void *, void *, f32);
typedef struct { int *start; int *end; int *cap; int *start2; int *end2; int *cap2; } V;
extern f32 D_004264A0;
extern f32 D_00426508;

s32 func_0024AF58(V *arg0, u8 *arg1, void *arg2, s32 arg3) {
    int *e, *s, *p, i, n;
    f32 *arg2_f = (f32 *)arg2;
    f32 v4, v1, v2, v0, v7, v5;
    f32 local_buf[33];
    /* Clear first vector */
    e = arg0->end; s = arg0->start; func_003F93CC(s, e, 0);
    arg0->end = (int *)((u8 *)arg0->end - ((u8 *)e - (u8 *)s));
    /* Clear second vector */
    s = arg0->start2; e = arg0->end2; func_003F93CC(s, e, 0);
    arg0->end2 = (int *)((u8 *)arg0->end2 - ((u8 *)e - (u8 *)s));
    /* First test */
    if (func_0024B380(arg0, arg1 + 34, arg1 + 48, arg2, *(f32 *)(arg1 + 14)) != 0) {
        if (arg3 != 0) return 1;
    } else {
        /* Second test */
        if (func_0024B380(arg0, arg1 + 54, arg1 + 68, arg2, *(f32 *)(arg1 + 14)) != 0) {
            if (arg3 == 0) return 1;
        } else {
            if (arg3 == 0) return 0;
        }
    }
    /* Loop over entries */
    n = arg0->end - arg0->start;
    for (i = 0; i < n; i++) {
        p = arg0->start[i];
        if (p == 0) continue;
        /* Check condition at +0xC from the pointer */
        if (*(s32 *)((u8 *)p + 0xC) == 0) continue;
        /* Floating point loads */
        v4 = *(f32 *)((u8 *)p + 0);
        v1 = *(f32 *)((u8 *)p + 4);
        v2 = *(f32 *)((u8 *)p + 8);
        v0 = arg2_f[25];
        v7 = v4 - v0;            /* sub.s f7, f4, f0 */
        v5 = v2 - v1;            /* sub.s f5, f2, f1 */
        /* Store v7, v5 to stack via swc1 - match target */
        local_buf[0] = v7;
        local_buf[1] = v5;
        /* Target also stores v4 (orig f4) at 0x40($sp) and v7 after sub */
        /* Simulate: after sub.s v7=v7-v1, v5=v5-v2, store both */
        v7 = v7 - v1;            /* sub.s f7, f7, f1 */
        v5 = v5 - v2;            /* sub.s f5, f5, f2 */
        local_buf[2] = v7;
        local_buf[3] = v5;
    }
    return 0;
}
