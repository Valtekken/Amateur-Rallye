extern s32 func_001BBC88(void);
extern void func_001BC5A8(void *);
extern void func_001D4040(s32, void *);
extern void func_003F9698(void *);
extern void func_003FA9B8(void *);
extern s32 func_00151930(void *);
extern void func_00151A28(void *, void *, void *, void *, s32);
extern void func_00153F40(void *, void *, void *, void *);
extern void func_002B2028(void *);

void func_001BB7C8(s32 *self) {
    s32 i;
    s32 *p;
    func_001BBC88();
    func_001BC5A8(self);
    i = 1;
    p = self + 0xF;
    do { i--; *p = p[2] - 1; p++; } while (i >= 0);
}
