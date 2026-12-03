s32 func_003A45E8(void *, char *);
s32 func_002DDA20(void);
s32 func_003B1EE0(s32);
void func_002FD7D0(void *, s32, void *, s32, s32, s32, s32, s32, s32);
void func_003B2190(void *, s32);
void func_003A4790(void *, char *);
extern char D_00487520[];

void func_003AE2E0(register s32 arg0, register void *arg1) {
    char sp10[16];
    char sp20[16];
    register s32 r;

    r = func_003A45E8(sp20, D_00487520);
    func_002FD7D0(sp10, func_003B1EE0(func_002DDA20()), sp20, 1, 1, 0, 1, 0, 1);
    func_003B2190(sp10, 2);
    *(s32 *)((char *)arg1 + 0x28) = 4;
    *(s32 *)((char *)arg1 + 0x2C) = 0;
    *(s32 *)((char *)arg1 + 0x3C) = 0;
    *(s32 *)((char *)arg1 + 0x40) = 1;
    *(f32 *)((char *)arg1 + 0x44) = 0.4f;
    func_003A4790((char *)arg1 + 0x38, D_00487520);
}
