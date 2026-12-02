extern s32 func_003A3268(void *);
extern s32 func_003A3CC8(void *);
extern s32 func_003ABF68(s32, s32);
extern s8 func_003B1968(void);
extern void func_003D13A0(s32, void *);
void func_003AC518(register s32 *arg0) {
    s8 sp0;
    register s32 temp;
    temp = func_003A3268(arg0);
    temp = func_003ABF68(temp, func_003A3CC8(arg0));
    sp0 = func_003B1968();
    func_003D13A0(temp, &sp0);
}
