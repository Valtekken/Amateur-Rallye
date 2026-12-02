extern void func_003A8C10(void *, s32, s32);
extern void D_002AD390(void *);
void func_003AFAB8(register s32 *a, register s32 b) {
    func_003A8C10(a, a[0], (a[2] - a[0]) >> 3);
    if (b & 1) { D_002AD390(a); } else {}
}
