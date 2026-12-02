extern s32 D_00428888;
extern void *D_0047EEB8;

struct S_func_002B5D78_arg0 {
    s32 f0;
    s32 f4;
    char pad_8[0x24];
    s32 f2C;
    char pad_30[0x24];
    s32 f54;
};

void *func_002B5D78(struct S_func_002B5D78_arg0 *p) {
    p->f54 = (s32)&D_0047EEB8;
    if (D_00428888 == 0) {
        s32 i = 0;
        s32 *b = &p->f2C;
        s32 *a = &p->f4;
        D_00428888 = 1;
        p->f0 = 0;
        do {
            *a = i;
            *b = 0;
            i++;
            b++;
            a++;
        } while (i < 10);
    }
    return p;
}
