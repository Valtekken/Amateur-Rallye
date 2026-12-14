struct S {
  void **vt;
  int pad1[5];
  int f18;
  int pad2[18];
  int active64;
};
typedef int (*fn_t)(void *);
extern int func_002C20E0(void);
extern int func_002C1C58(void *);
extern int func_002C1F28(void *);
int func_002C2870(struct S *this)
{
  int one = 1;
  if (this->active64 != 0) {
    this->f18 = 0;
    ((fn_t)this->vt[11])((char *)this + *(s16 *)((char *)this->vt + 0x28));
    this->active64 = 0;
    func_002C20E0();
    func_002C1C58((char *)this + 0x1C);
    this->active64 = one;
  } else {
    ((fn_t)this->vt[7])((char *)this + *(s16 *)((char *)this->vt + 0x18));
    if (this->active64 == 0) {
      func_002C20E0();
      func_002C1F28((char *)this + 0x1C);
      this->active64 = one;
    } else {
      one = one;
    }
  }
  return 1;
}
