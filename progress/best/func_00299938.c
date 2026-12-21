extern s32 func_00296530(s32, s32);
extern void func_002965B8(s32, s32, f32, f32);
extern s32 func_00296710(void);

void func_00299938(void *arg0, s32 arg1) {
    volatile f32 tmp[3];
    if (func_00296530(func_00296710(), arg1) != 0) {
        f32 *v = (f32 *)((char *)arg0 + 0x2C);
        tmp[0] = v[0];
        tmp[0] = tmp[0] + (f32)*(s32 *)((char *)arg0 + 0x38) + *(f32 *)((char *)arg0 + 0x10);
        tmp[1] = v[1];
        tmp[1] = tmp[1] + (f32)*(s32 *)((char *)arg0 + 0x3C) + *(f32 *)((char *)arg0 + 0x14);
        tmp[2] = v[2];
        func_002965B8(func_00296710(), arg1, tmp[0], tmp[1]);
        *(s32 *)((char *)arg0 + 0x48) = 0;
    }
}
