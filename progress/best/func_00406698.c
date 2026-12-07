extern void func_004065B0(void);
extern void SignalSema_2(s32);
extern void WaitSema_2(s32);
extern s32 D_004411B0;
extern s32 D_004A1040;

void *func_00406698(u32 arg0) {
    func_004065B0();
    WaitSema_2(D_004411B0);
    if (arg0 >= 0x20U) {
        SignalSema_2(D_004411B0);
        return (void *)0;
    }
    SignalSema_2(D_004411B0);
    return (void *)((arg0 << 4) + (s32)&D_004A1040);
}
