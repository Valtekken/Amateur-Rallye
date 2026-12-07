extern void D_002AD390(void);
extern s32 D_0043C0FC;
void func_003EF408(s32 a, s32 b) {
    D_0043C0FC = 0;
    if (b & 1)
        D_002AD390();
}
