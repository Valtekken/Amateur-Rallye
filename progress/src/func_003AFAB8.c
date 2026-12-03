extern void func_003A8C10(void *, s32, s32);
extern void D_002AD390(void *);

void func_003AFAB8(register char **a, register s32 b) {
    func_003A8C10(a, (s32)a[0], ((s64 *)a[2] - (s64 *)a[0]));
    if (b & 1) { D_002AD390(a); } else {}
}
