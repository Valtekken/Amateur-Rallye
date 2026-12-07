extern void SetSyscall_7(s32, s32);
extern void Copy_4(void *, void *, s32);
extern void FlushCache_2(s32);
extern s32 GetEntryAddress_6(s32);
extern s32 D_004410D0[];
extern u8 D_00440968[];
extern u8 D_004410A8[];

void func_00403C38(void) {
    s32 i;
    s32 *base;
    s32 *q;
    s32 num;
    s32 addr;

    if (*(volatile s32 *)0x10001810 & 0x100) {
        return;
    }
    base = D_004410D0;
    SetSyscall_7(base[0], base[1]);
    Copy_4((void *)0x80076000, D_00440968, 0x740);
    Copy_4((void *)0x82000, D_004410A8, 0x28);
    FlushCache_2(0);
    FlushCache_2(2);
    SetSyscall_7(base[2], base[3]);
    i = 2;
    q = base + 4;
    do {
        num = q[0];
        i++;
        addr = GetEntryAddress_6(num);
        SetSyscall_7(q[0], addr);
        q += 2;
    } while ((u32)i < 8);
}
