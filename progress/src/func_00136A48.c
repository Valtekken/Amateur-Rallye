extern void func_001D4040(void *arg0, const char *arg1);
extern char D_0044A890[];
extern char D_0044CF68[];
void *func_00136A48(void *arg0)
{
  s32 sp[4];
  s32 *p = (s32 *) arg0;
  func_001D4040(sp, D_0044A890);
  p[0] = -1;
  p[1] = sp[0];
  p[2] = (s32) D_0044CF68;
  p[0x68 / 4] = 1;
  p[0x6C / 4] = 10;
  p[0x0C / 4] = 0;
  p[0x10 / 4] = 0;
  p[0x14 / 4] = 0;
  p[0x18 / 4] = 0;
  p[0x1C / 4] = 0;
  p[0x20 / 4] = 0;
  p[0x24 / 4] = 0;
  p[0x28 / 4] = 0;
  p[0x2C / 4] = 0;
  p[0x30 / 4] = 0;
  p[0x54 / 4] = 3;
  p[0x58 / 4] = 3;
  p[0x5C / 4] = 3;
  p[0x60 / 4] = 3;
  p[0x64 / 4] = 3;
  p[0x70 / 4] = 3;
  return p;
}
