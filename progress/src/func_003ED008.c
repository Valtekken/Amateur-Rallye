extern s32 D_0043C070;
extern const char D_0048A668[];
extern const char D_0048A698[];
extern void *func_002BDB28(void);
extern void func_002BD4E8(void *);
extern void *func_002CD128(void);
extern void func_002CD170(void *);
extern s32 func_002CF8B0(s32);
extern s32 func_002D04D0(void);
extern s32 func_003ECE40(s32);
extern void func_003ECE50(const char *, ...);

void func_003ED008(void) {
    s32 temp;
    if (D_0043C070 == 0) {
        temp = func_003ECE40(1);
        if (func_002CF8B0(func_002D04D0()) != 0) {
            func_002CD170(func_002CD128());
            func_002CD170(func_002CD128());
            func_003ECE50(D_0048A668);
            D_0043C070 = 1;
        } else {
            func_003ECE50(D_0048A698);
        }
        func_003ECE40(temp);
    }
    func_002BD4E8(func_002BDB28());
}
