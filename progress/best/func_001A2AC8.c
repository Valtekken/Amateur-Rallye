typedef struct {s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk20; s32 unk24; s32 unk28; s32 unk30; s32 unk40;} Arg0;
extern s32 D_0044EE08;
extern s32 func_001E4280(void);
extern s32 func_001A15F8(s32);
extern s32 func_001A1650(void);
extern void func_001D4040(void *, s32 *);
void func_001A2AC8(void *arg0, s32 arg1){
Arg0 *a = (Arg0 *)arg0;
a->unkC = func_001A15F8(func_001A1650());
func_001D4040((void *)((s32)a + 0x10), &D_0044EE08);
a->unk18 = func_001A15F8(func_001A1650());
a->unk20 = 1;
/* Loop body from machine draft */
s32 var_23 = 0;
if(a->unkC > 0){
s32 *sp300 = (s32 *)((s32)a + 0x48);
do{
*sp300 = 0;
sp300 += 1;
}while(sp300 < (s32 *)((s32)a + 0x50));
}
}
