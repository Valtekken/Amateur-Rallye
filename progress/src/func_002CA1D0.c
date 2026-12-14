typedef struct { u8 pad[4]; s8 btn[128]; s8 map[128]; } KbdObj;
extern char D_004823E0[];
extern char D_00482408[];
extern void func_003F9698(const char *, ...);
extern void func_002CA418(void *, s8);
void func_002CA1D0(KbdObj *k, s8 arg1, s16 arg2) {
    s8 old = k->map[arg2];
    k->map[arg2] = arg1 & 0x7F;
    k->btn[arg1 & 0x7F] = (s8)arg2;
    func_003F9698(D_004823E0, arg1 & 0x7F, arg1 & 0x7F, arg2);
    if (old != 0 && arg1 != old) {
        func_003F9698(D_00482408, old, old, arg2);
        func_002CA418(k, old);
    }
}
