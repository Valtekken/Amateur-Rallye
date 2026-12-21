extern void func_001D4040(void *arg0, const char *arg1);
extern char D_0047BB78[];
extern char D_0047C878[];

void *func_00297E70(void *arg0) {
    int sp[4];
    void *s0;
    char *p10, *p20, *p40;
    int tmp;
    float f0;

    func_001D4040(sp, D_0047BB78);
    tmp = sp[0];
    s0 = arg0;
    f0 = 1.0f;

    *(int *)((char *)s0 + 4) = tmp;
    *(int *)s0 = -1;
    p10 = (char *)s0 + 0x10;
    *(void **)((char *)s0 + 8) = D_0047C878;
    p20 = (char *)s0 + 0x20;
    *(int *)((char *)s0 + 0xC) = 0;
    *(float *)((char *)s0 + 0x10) = f0;
    p40 = (char *)s0 + 0x40;
    *(float *)(p10 + 4) = f0;
    *(float *)(p10 + 8) = f0;
    *(int *)(p10 + 0xC) = 0;
    *(float *)((char *)s0 + 0x20) = f0;
    *(float *)(p20 + 4) = f0;
    *(float *)(p20 + 8) = f0;
    *(float *)(p20 + 0xC) = f0;
    *(int *)((char *)s0 + 0x34) = 0x3C;
    *(int *)((char *)s0 + 0x30) = 0;
    *(int *)((char *)s0 + 0x38) = 0;
    *(int *)((char *)s0 + 0x40) = 0;
    *(int *)(p40 + 4) = 0;
    *(int *)(p40 + 8) = 0;
    *(int *)(p40 + 0xC) = 0;
    *(int *)((char *)s0 + 0x50) = 0;
    *(int *)((char *)s0 + 0x54) = 0;
    *(int *)((char *)s0 + 0x58) = 0;
    *(int *)((char *)s0 + 0x5C) = 0;
    *(int *)((char *)s0 + 0x60) = 0;

    return s0;
}
