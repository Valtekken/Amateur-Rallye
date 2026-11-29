extern void func_003F93CC(void *, void *, s32);
extern s32 func_0024B380(void *, void *, void *, void *, f32);
extern void *func_0023FD28(void *, void *, void *, void *, void *, void *, void *, void *);
extern void func_0023AA30(s32, void *, void *, void *, void *, s32, void *, void *, f32, f32, f32, f32, s32, s32);
extern f32 D_004264A0;
extern char D_00426508[];

s32 func_0024AF58(void *arg0, void *arg1, void *arg2, s32 arg3) {
    u8 *a0 = (u8 *)arg0; u8 *a1 = (u8 *)arg1; u8 *a2 = (u8 *)arg2;
    (void)a1; (void)a2; (void)arg3; (void)func_003F93CC; (void)func_0024B380; (void)func_0023FD28; (void)func_0023AA30; (void)D_004264A0; (void)D_00426508;
    /* reconstructed structure; not full match */
    return (s32)((*(s32 *)(a0 + 4) - *(s32 *)(a0 + 0)) >> 2) > 0;
}
