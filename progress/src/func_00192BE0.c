extern void func_00192130(void *, void *);
extern void func_001D2900(void *, s32);
extern void func_001D4040(void *, s32);
extern s32 func_001E4280(void);
extern void func_001E3EC0(s32, void *, s32);
typedef struct{ u8 pad[0xC]; s32 unkC; u8 pad2[0x68]; s32 unk78; s32 unk7C; } S;
void func_00192BE0(S *arg0, void *arg1, s32 arg2){
  s32 tmp;
  char buf[16];
  func_00192130(arg0, arg1);
  func_001D2900((char *)arg0 + 0xC, arg0->unk7C);
  tmp = func_001E4280();
  func_001D4040(buf, arg0->unkC);
  func_001E3EC0(tmp, buf, arg2);
}
