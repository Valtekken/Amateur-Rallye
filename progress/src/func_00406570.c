extern void *func_00406350(void *arg0);
extern void func_004063A8(void *arg0);
extern void SleepThread_2(void);

void func_00406570(void *arg0)
{
    void *ret;

    for (;;) {
        while ((ret = func_00406350(arg0)) != 0) {
            func_004063A8(ret);
        }
        SleepThread_2();
    }
}
