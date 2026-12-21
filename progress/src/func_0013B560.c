extern void func_001D4040(s32 *dst, const char *src);
extern void func_001E3EC0(s32, s32 *, s32);
extern s32 func_001E4280(void);
extern void func_003FA310(char *, const char *, ...);
extern char D_0044B0C0[];

void func_0013B560(s32 *arg0)
{
    char buf[64];
    s32 key;
    s32 *kp;
    s32 i = 0;
    s32 *arr = arg0 + 5;

    do {
        s32 val = (i - *(s32 *)((char *)arr + (arg0[4] << 2))) * 100 + 375;
        if (buf) {
            func_003FA310(buf, D_0044B0C0, i);
            i++;
            kp = &key;
        } else {
            func_003FA310(buf, D_0044B0C0, i);
            i++;
            kp = &key;
        }
        {
            s32 m = func_001E4280();
            func_001D4040(&key, buf);
            func_001E3EC0(m, kp, val);
        }
    } while (i < 12);
}
