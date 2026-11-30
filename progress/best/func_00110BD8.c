extern int func_001E4280(void);
extern int func_001E3650(int, int);
extern int func_00296710(void);
extern int func_00296530(int, void *);
extern void func_00110DE8(void *, void *);
extern void func_001112F0(void *);
extern void func_0011C760(void *, void *, int);
extern int func_001E3598(int, void *);
extern void func_001E3D10(int, void *, int);
extern void func_0029FA58(void *, void *, int);
extern void func_0029FA68(void *, void *, void *);
extern void func_001D4040(void *, const char *);
extern char D_00445D80[];
extern char D_004448F8[];
extern char D_00445D98[];
extern char D_00444D28[];
extern char D_00446628[];
extern unsigned int D_0048D800[];
typedef struct { int _pad0[3]; int unkC; int unk10; int *unk24; int unk2C; } Arg0Struct;
typedef struct { int _pad0[1]; void *unk4; int _pad1[(0x4C - 8) / 4]; void *unk4C; } Arg1Struct;
typedef struct { int _pad0[0x78 / 4]; unsigned int unk78; } Unk4CStruct;
typedef struct { int sp0; int _gap0[3]; float sp10[4]; int sp20; } Frame;
void func_00110BD8(void *arg0, void *arg1)
{
  Frame f;
  int var_17;
  int temp_19;
  void *p;
  int *sp24;
  int call1;
  int call3;
  int call4;
  int r1;
  int r3;
  Arg0Struct *a0 = (Arg0Struct *) arg0;
  Arg1Struct *a1 = (Arg1Struct *) arg1;
  void *unk4c;
  Unk4CStruct *us;
  volatile float *sp10p;
  call1 = func_001E4280();
  func_001D4040(&f.sp0, D_00445D80);
  r1 = func_001E3650(call1, (int) (&f.sp0));
  if (r1 > 0)
  {
    return;
  }
  if ((var_17 = func_00296530(func_00296710(), arg1)) != 0)
  {
    unk4c = a1->unk4C;
    us = (Unk4CStruct *) unk4c;
    if ((us->unk78 & 1u) == 0)
    {
      return;
    }
  }
  call3 = func_001E4280();
  func_001D4040(&f.sp0, D_004448F8);
  r3 = func_001E3650(call3, (int) (&f.sp0));
  temp_19 = r3 == a0->unkC;
  if (temp_19 != 0)
  {
    call4 = func_001E4280();
    func_001D4040(&f.sp0, D_00445D98);
    func_001E3D10(call4, &f.sp0, a0->unk10);
    func_00110DE8(arg0, arg1);
  }
  sp10p = f.sp10;
  sp10p[0] = 1.0f;
  sp10p[3] = 1.0f;
  sp10p[1] = 1.0f;
  sp10p[2] = 1.0f;
  var_17 = temp_19;
  if (a0->unk10 == 0)
  {
    var_17 = (temp_19) ? 3 : 2;
  }
  p = *(void * volatile *)&a1->unk4;
  if (p != NULL)
  {
    func_001D4040(&f.sp0, D_00444D28);
    if ((*((int *) (((char *) p) + 4))) == f.sp0)
    {
      func_0029FA58(p, arg1, var_17);
      func_0029FA68(p, arg1, (void *) (((unsigned int) D_0048D800) + (((unsigned int) var_17) * 0x10)));
    }
    else
    {
      func_001D4040(&f.sp20, D_00446628);
      if ((*((int *) (((char *) p) + 4))) == (&f)->sp20)
      {
        func_0011C760(p, arg1, var_17);
        *((int *) (((char *) p) + 0x5C)) = temp_19;
      }
    }
  }
  sp24 = (int *) (((char *) arg0) + 0x24);
  if (func_001E3598(func_001E4280(), sp24) != 0)
  {
    func_001112F0(arg0);
    func_001E3D10(func_001E4280(), sp24, 0);
  }
}
