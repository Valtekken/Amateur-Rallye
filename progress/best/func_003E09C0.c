extern void func_003F2998(void);
extern void func_0040AF58(void);
extern unsigned int func_0040AFA0(void);
void func_003E09C0(void)
{
  func_0040AF58();
  *((vu32 *) 0x1000F590) = (*((vu32 *) 0x1000F520)) | 0x10000;
  *((vu32 *) 0x1000B000) &= ~0x100u;
  *((vu32 *) 0x1000B400) &= ~0x100u;
  *((vu32 *) 0x1000F590) = (*((vu32 *) 0x1000F520)) & (~0x10000u);
  func_0040AFA0();
  *((vu32 *) 0x1000B020) = 0;
  *((vu32 *) 0x1000B420) = 0;
  func_003F2998();
}

