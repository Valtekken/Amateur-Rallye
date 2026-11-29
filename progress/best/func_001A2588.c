extern void func_001D4040(void *, const char *);
extern void *func_00193B60(void);
extern s32 func_001918C0(void *);
extern void func_001CB4B0(s32, s32, void *);
extern char D_004725F0[];
extern char D_004733A8[];

typedef struct { char data[12]; } B12;

void *func_001A2588(void *arg0) {
    char sp[0xC0];
    s32 sp24, sp28, sp38;
    char sp30[12];
    s32 sp90;
    void *s0 = arg0;
    void *t7;
    void *t5;
    void *a2;
    s32 t2, t3, t5_2;

    func_001D4040(sp, D_004725F0);
    *(void **)((char *)s0 + 8) = D_004733A8;
    t7 = (char *)s0 + 0x2C;
    *(s32 *)((char *)s0 + 0) = -1;
    t5 = (char *)s0 + 0x38;
    *(s32 *)((char *)s0 + 4) = *(s32 *)sp;
    *(s32 *)((char *)s0 + 0x10) = 0;
    *(s32 *)((char *)t7 + 4) = 0;
    *(s32 *)((char *)t7 + 8) = 0;
    *(s32 *)((char *)t5 + 8) = 0;
    *(s32 *)((char *)t5 + 4) = 0;
    *(s32 *)((char *)t7 + 0x18) = 0;
    sp24 = 0;
    sp28 = 0;

    *(B12 *)((char *)s0 + 0x2C) = *(B12 *)(sp + 0x20);
    *(s32 *)((char *)s0 + 0x34) = sp28;
    *(B12 *)(sp + 0x30) = *(B12 *)((char *)s0 + 0x2C);
    sp38 = *(s32 *)((char *)s0 + 0x34);

    t2 = (sp38 > -1) ? sp38 : (sp38 + 0x1F);
    t2 = t2 >> 5;
    t3 = *(s32 *)(sp30 + 4) + (t2 * 4);
    t5_2 = sp38 - (t2 << 5);
    *(s32 *)(sp30 + 4) = t3;
    if (t5_2 < 0) {
        *(s32 *)(sp30 + 8) = t5_2 + 0x20;
        *(s32 *)(sp30 + 4) = t3 - 4;
    } else {
        *(s32 *)(sp30 + 8) = t5_2;
    }

    *(B12 *)(sp + 0x20) = *(B12 *)(sp30);
    sp28 = *(s32 *)(sp30 + 8);
    *(B12 *)((char *)t7 + 0xC) = *(B12 *)(sp + 0x20);
    *(s32 *)((char *)t7 + 0x14) = sp28;

    sp90 = 0;
    func_001CB4B0(*(s32 *)((char *)t7 + 4), *(s32 *)((char *)t7 + 0x18), &sp90);

    *(s32 *)((char *)s0 + 0x48) = 0;
    a2 = (char *)s0 + 0x48;
    *(s32 *)((char *)a2 + 8) = 0;
    *(s32 *)((char *)a2 + 4) = 0;
    *(s32 *)((char *)s0 + 0x54) = 0;
    *(s32 *)((char *)s0 + 0x54 + 8) = 0;
    *(s32 *)((char *)s0 + 0x54 + 4) = 0;
    *(s32 *)((char *)s0 + 0x60) = 0;
    *(s32 *)((char *)s0 + 0x60 + 8) = 0;
    *(s32 *)((char *)s0 + 0x60 + 4) = 0;
    *(s32 *)((char *)s0 + 0x6C) = 0;
    *(s32 *)((char *)s0 + 0x6C + 8) = 0;
    *(s32 *)((char *)s0 + 0x6C + 4) = 0;
    *(s32 *)((char *)s0 + 0x78) = 0;
    *(s32 *)((char *)s0 + 0x78 + 8) = 0;
    *(s32 *)((char *)s0 + 0x78 + 4) = 0;

    *(s32 *)((char *)s0 + 0xC) = func_001918C0(func_00193B60());
    *(s32 *)((char *)s0 + 0x14) = 0;
    *(s32 *)((char *)s0 + 0x18) = 0;
    *(s32 *)((char *)s0 + 0x1C) = 0;
    *(s32 *)((char *)s0 + 0x28) = 0;
    return s0;
}
