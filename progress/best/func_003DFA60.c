typedef struct { u64 a; u64 b; } D16;
typedef struct { u8 pad[0x20]; s32 f20; u8 pad2[4]; void *f28; } Obj;
extern D16 D_00488F48, D_00489120, D_004898B8;
extern void func_003DF208(void *, s32);
extern void D_002AD530(s32);
extern void D_002AD390(void *);

void func_003DFA60(void **arg0, s32 arg1)
{
  Obj *o1 = (Obj *)*arg0;
  Obj *o2;
  D16 sp0, sp10;
  u8 *bs1;
  u32 diff1;
  u8 *bs2;
  u32 diff2;

  o1->f28 = &D_004898B8;
  if (arg1 == 0) {
    sp10 = D_004898B8;
    bs1 = (u8 *)o1 - 0x68;
    diff1 = (u32)arg0 - (u32)bs1;
    ((u16 *)&sp10)[4] = ((u16 *)&D_004898B8)[4] + diff1;
    o1->f28 = &sp10;
  }
  func_003DF208((char *)arg0 + 8, 2);
  o2 = (Obj *)*arg0;
  o2->f28 = &D_00488F48;
  sp0 = D_00488F48;
  bs2 = (u8 *)o2 - 8;
  diff2 = (u32)arg0 - (u32)bs2;
  ((u16 *)&sp0)[4] = ((u16 *)&D_00488F48)[4] + diff2;
  o2->f28 = &sp0;
  if (arg1 & 2) {
    s32 t = o2->f20;
    o2->f28 = &D_00489120;
    if (t) D_002AD530(t);
  }
  if (arg1 & 1) D_002AD390(arg0);
}
