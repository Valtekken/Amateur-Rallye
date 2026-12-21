typedef struct { int x; int y; int z; } S12;
extern void *D_002AD5A8(int size);
extern void D_002AD530(void *ptr);
extern void func_002585C0(void *obj);
extern void func_00258610(void *obj);
extern void *func_00258638(void *, s32);
void func_00258B40(void *a, void *b) {
    s32 *a8 = (s32 *)((char *)a + 8);
    s32 *b8 = (s32 *)((char *)b + 8);
    s32 i, sum = 0;
    for (i = 0; i < 3; i++) {
        sum += a8[0] + a8[1] + a8[2];
        a8 += 3;
    }
    for (i = 0; i < 3; i++) {
        sum += b8[0] + b8[1] + b8[2];
        b8 += 3;
    }
    void *out = D_002AD5A8(108);
    (void)sum;
    func_002585C0(out);
    func_00258610(out);
    D_002AD530(out);
    func_00258638(out, 3);
}
