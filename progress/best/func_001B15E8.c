typedef int s32;
typedef float f32;
extern f32 func_001D5DF0(s32);
extern s32 func_001D5F70(void);

void func_001B15E8(void *arg0) {
    f32 rx;
    f32 rz;
    volatile f32 tmp[4];
    f32 *out;

    rx = func_001D5DF0(func_001D5F70());
    rz = func_001D5DF0(func_001D5F70());
    if (func_001D5DF0(func_001D5F70()) > 0.5f) rx = -rx;
    if (func_001D5DF0(func_001D5F70()) > 0.5f) rz = -rz;

    tmp[1] = 0.0f;
    out = (f32 *)((char *)arg0 + 0x48);
    out[0] = rx;
    tmp[2] = rz;
    out[1] = tmp[1];
    tmp[0] = rx;
    out[2] = tmp[2];
}
