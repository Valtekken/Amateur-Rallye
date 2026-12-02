extern s32 func_001CE2F8(void *);
extern s32 func_001D24B8(void *, s32, s32, void *);
extern void func_003F9698(char *, s32);
extern char D_00477C00[];
extern char D_00477C10[];
extern char D_00477C20[];
extern char D_00477C60[];

s32 func_001F5FB8(s32 a0, void *arg1, s32 *arg2)
{
    void *p = (u8 *)arg1 + 0x14;
    s32 t1;
    s32 t2;
    volatile char pad[16];

    *arg2 = 0;
    t1 = func_001D24B8(p, 0, func_001CE2F8(p), D_00477C00) != -1;
    t2 = func_001D24B8(p, 0, func_001CE2F8(p), D_00477C10) != -1;

    if (t1) {
        if (t2) {
            func_003F9698(D_00477C20, *(s32 *)p);
            return 0;
        }
        *arg2 = 1;
        return 1;
    }
    if (t2) {
        *arg2 = -1;
        return 1;
    }
    func_003F9698(D_00477C60, *(s32 *)p);
    return 0;
}
