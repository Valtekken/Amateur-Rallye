typedef unsigned int u128 __attribute__((mode(TI)));

extern void func_003F2930(int);
extern volatile u128 D_00440180[];
extern volatile u128 D_004401D0[];

void func_003F2998(void) {
    func_003F2930(1);
    *(volatile int *)0x10002010 = 0x40000000;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile int *)0x10002000 = 0;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile u128 *)0x10007010 = D_00440180[0];
    *(volatile u128 *)0x10007010 = D_00440180[1];
    *(volatile u128 *)0x10007010 = D_00440180[2];
    *(volatile u128 *)0x10007010 = D_00440180[3];
    *(volatile u128 *)0x10007010 = D_00440180[4];
    *(volatile u128 *)0x10007010 = D_00440180[4];
    *(volatile u128 *)0x10007010 = D_00440180[4];
    *(volatile u128 *)0x10007010 = D_00440180[4];
    *(volatile int *)0x10002000 = 0x50000000;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile int *)0x10002000 = 0x58000000;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile u128 *)0x10007010 = D_004401D0[0];
    *(volatile u128 *)0x10007010 = D_004401D0[1];
    *(volatile int *)0x10002000 = 0x60000000;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile int *)0x10002000 = 0x90000000;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile int *)0x10002010 = 0x40000000;
    while (*(volatile int *)0x10002010 < 0) { }
    *(volatile int *)0x10002000 = 0;
    while (*(volatile int *)0x10002010 < 0) { }
}
