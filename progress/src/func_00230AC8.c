extern s32 func_00230B18(void);
extern void func_0022CF10(s32, s32);
extern void func_00230BB0(void *, s32, void *);

void func_00230AC8(void *arg0, s32 arg1) {
    s32 tmp;
    s32 v = func_00230B18();
    func_0022CF10(*(s32 *)arg0, v);
    tmp = 0;
    func_00230BB0(arg0, arg1, &tmp);
}
