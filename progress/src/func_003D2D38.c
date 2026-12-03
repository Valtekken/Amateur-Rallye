typedef void (*Handler)(void);
extern Handler D_00437E58;
extern char D_00439570[], D_00488EB8[];
extern Handler func_002ABA80(int);
extern void *func_003D4938(void *, void *);
extern void func_003D4F40(void *);
extern s32 func_002B2078(s32, s32);

void func_003D2D38(s32 arg0, s32 arg1) {
    Handler h;
    void (*raise_error)(void *) = func_003D4F40;
    
    do {
        h = D_00437E58;
        if (!h) {
            char *msg = D_00488EB8;
            raise_error(func_003D4938(D_00439570, msg));
            h = func_002ABA80(1);
        }
        h();
    } while (func_002B2078(arg0, arg1) == 0);
}
