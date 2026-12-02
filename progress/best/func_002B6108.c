extern char D_0047EE00[];
extern char D_0047EE38[];
extern char D_0047EE60[];

s32 func_003F9698(const char *, ...);
s32 func_002B61D0(s32 *, s32 *, s32);

void func_002B6108(s32 *arg0, char *arg1) {
    const char *fmt;
    const char *arg;
    
    func_003F9698(D_0047EE00);
    fmt = D_0047EE38;
    arg = arg1 ? arg1 : D_0047EE60;
    func_003F9698(fmt, arg);
    func_003F9698(D_0047EE00);
    *arg0 = func_002B61D0(arg0, arg1, 1);
}
