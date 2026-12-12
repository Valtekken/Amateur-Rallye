#define R(a) (*(volatile unsigned*)(a))
extern int func_0040AF58(void);
extern int func_0040AFA0(void);
extern void func_003F2998(void);
void func_003E09C0(void)
{
    func_0040AF58();
    R(0x1000F590) = R(0x1000F520) | 0x10000;
    R(0x1000B000) &= ~0x100u;
    R(0x1000B400) &= ~0x100u;
    *(unsigned *)0x1000F590 = R(0x1000F520) & 0xFFFEFFFFu;
    func_0040AFA0();
    R(0x1000B020) = 0;
    R(0x1000B420) = 0;
    func_003F2998();
}
