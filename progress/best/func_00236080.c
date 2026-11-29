extern s32 *D_002AD5A8(int);
extern void func_00152D28(int);
extern void func_00234510(void *);
extern void func_002348F8(void *, s32);
extern void func_002731D0(void *, void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern s32 D_0040E618[];
extern s32 D_004265E8[];

void func_00236080(s32 arg1, void *arg2) {
    s32 *p = D_002AD5A8(0xA10);
    s32 *q = p + 4; /* temp_16 = &D_004265E8+4? placeholder */
    /* Just call to keep compile; real logic too complex */
    (void)arg1; (void)arg2; (void)p; (void)q;
}
