extern s32 func_002DDA20(void);
extern s32 func_002FD7D0(void*, s32, void*, s32, s32, s32, s32, s32, s32);
extern s32 func_003A45E8(void*, void*);
extern s32 func_003A4790(void*, void*);
extern s32 func_003B1EE0(s32);
extern s32 func_003B2190(void*, s32);
extern u8 D_00487488[];

void func_003AE150(register s32 arg0, register u8 *arg1) {
    register s32 s2;
    char sp10[16];
    char sp20[16];
    *(s32*)(arg1+0x28)=0x15;
    *(s32*)(arg1+0x2C)=1;
    *(s32*)(arg1+0x3C)=0;
    *(s32*)(arg1+0x40)=0;
    *(f32*)(arg1+0x44)=0.3f;
    s2 = func_003A45E8(sp20, D_00487488);
    func_002FD7D0(sp10, func_003B1EE0(func_002DDA20()), sp20, 0,0,0,0,1,1);
    func_003B2190(sp10, 2);
    func_003A4790(arg1+0x38, D_00487488);
}
