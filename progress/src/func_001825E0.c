extern void func_001D4040(void *, const char *);
extern unsigned char D_0046FC88[];
extern unsigned char D_00473C90[];
void *func_001825E0(void *arg0)
{
  char sp[16];
  func_001D4040(sp, (const char *) D_0046FC88);
  *((s32 *) (((u8 *) arg0) + 8)) = (s32) D_00473C90;
  *((s32 *) (((u8 *) arg0) + 4)) = *((s32 *) sp);
  *((s32 *) (((u8 *) arg0) + 0)) = -1;
  *((s32 *) (((u8 *) arg0) + 0x78)) = -1;
  *((s32 *) (((u8 *) arg0) + 0x74)) = 0;
  *((f32 *) (((u8 *) arg0) + 0x98)) = 1.0f;
  *((f32 *) (((u8 *) arg0) + 0x94)) = 1.0f;
  *((f32 *) (((u8 *) arg0) + 0x90)) = 1.0f;
  *((f32 *) (((u8 *) arg0) + 0x8C)) = 1.0f;
  *((s32 *) (((u8 *) arg0) + 0x88)) = 0;
  return arg0;
}
