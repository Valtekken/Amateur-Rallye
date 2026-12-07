extern s32 func_00191630(s32);
extern s32 func_001930D8(s32, s32);
extern s32 func_00193138(s32, s32);
extern s32 func_00193B60(void);
extern s32 func_00193BE0(s32);
extern s32 func_00194C40(void);
extern void func_001D4040(void *, const char *);
extern void func_0021E4F0(void *);
extern void func_0029EA38(s32);
extern void func_003FA310(void *, const char *, s32);
extern char D_0044BD80[];

void func_001430A0(s32 *arg0, s32 *arg1)
{
    char buf[256];

    if (func_00193138(func_00193B60(), arg0[3]) == 0) {
        func_0021E4F0(arg1);
    }
    if (func_00193BE0(func_00194C40()) != 0) {
        if (func_00191630(func_00193B60()) != 3) {
            func_0021E4F0(arg1);
        }
    }
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[11] = 0;
    arg0[6] = 1;
    arg0[10] = -1;
    func_003FA310(buf, D_0044BD80, func_001930D8(func_00193B60(), arg0[3]));
    func_001D4040(arg0 + 9, buf);
    if (arg1[1] != 0) {
        func_0029EA38(arg1[1]);
    }
}
