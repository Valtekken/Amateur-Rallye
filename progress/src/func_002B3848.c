extern void func_003F9698(char *, ...);
extern int func_003FA760(char *, char *);
extern char D_0047E4B8[];
extern char D_0047E400[];
extern char D_0047E4E0[];
extern char D_0047E4E8[];
extern char D_0047E520[];

int func_002B3848(register void *arg0) {
    func_003F9698(D_0047E4B8, D_0047E400);
    if (func_003FA760(D_0047E4E0, D_0047E4E0)) {
        func_003F9698(D_0047E4E8);
    }
    goto end;
    func_003F9698(D_0047E520);
end:
    return 0;
}
