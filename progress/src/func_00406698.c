extern void func_004065B0(void);
extern s32 SignalSema_2(s32);
extern s32 WaitSema_2(s32);
extern s32 D_004411B0;
struct E16 { s32 f[4]; };
extern struct E16 D_004A1040[32];
void *func_00406698(u32 arg0) {
    void *p;
    s32 r;
    func_004065B0();
    r = WaitSema_2(D_004411B0);
    (void)r;
    if (arg0 >= 0x20U) {
        SignalSema_2(D_004411B0);
        return NULL;
    }
    p = (void *)&D_004A1040[arg0];
    SignalSema_2(D_004411B0);
    return p;
}
