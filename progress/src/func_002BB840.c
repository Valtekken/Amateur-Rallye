s32 func_002B6360(s32);
void func_002BB448(s32, s32, s32);
void func_003F9698(char *);
extern char D_004800F8[];

void func_002BB840(void *arg0, s32 arg1, s32 arg2) {
    s32 t = func_002B6360(arg2);
    if (t != 3) {
        s32 v = 0;
        if (t < 4) v = 1;
        else if (t < 5) v = 7;
        else v = 7;
        if (t != v) {
            func_003F9698(&D_004800F8);
        }
    }
    func_002BB448(*(s32 *)((char *)arg0 + 0x10), arg1, arg2);
}
