typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_001B3920(void *, void *, void *);
extern void *func_002015D8(void);
extern s32 func_0021E9C0(s32, s32);
extern s32 func_0021F4B0(void);
extern f32 func_003F3E80(f32);

extern f32 D_00472D00;

void *func_001B3558(void *arg0, void *arg1) {
    char sp[0x110];
    f32 dx, dy, dz, d2;
    f32 *sp0 = (f32 *)sp;
    f32 *sp10 = (f32 *)(sp + 0x10);

    sp0[0] = *(f32 *)((char *)arg1 + 0xA4);
    sp0[1] = *(f32 *)((char *)arg1 + 0xA8);
    sp0[2] = *(f32 *)((char *)arg1 + 0xAC);
    func_001B3920(arg1, sp, sp + 0x10);

    dx = sp0[0] - sp10[0];
    dy = sp0[1] - sp10[1];
    dz = sp0[2] - sp10[2];
    d2 = dx*dx + dy*dy + dz*dz;
    if (d2 > 50.0f) {
        ((f32 *)arg0)[0] = sp10[0];
        ((f32 *)arg0)[1] = sp10[1];
        ((f32 *)arg0)[2] = sp10[2];
        return arg0;
    }

    /* complex path omitted for baseline */
    ((f32 *)arg0)[0] = sp10[0];
    ((f32 *)arg0)[1] = sp10[1];
    ((f32 *)arg0)[2] = sp10[2];
    return arg0;
}
