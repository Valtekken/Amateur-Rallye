extern int func_001E3650(int, int);
extern int func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_0029FA58(void *, void *, int);
extern void func_0029FA68(void *, void *, float *);
extern int func_003FA310(void *, const char *);
extern char D_00447398[], D_00444D28[];

inline void read_key(int (&k)[4], const char *s) { func_001D4040(k, s); }

void func_0011D240(int *arg0, void *arg1)
{
    char fmtbuf[0x40];
    int keybuf[4];
    float sp50[4], sp60[4];
    int key, temp, flag, val, unkc;
    void *p;
    float *v;
    float *q;

    func_003FA310(fmtbuf, D_00447398);
    key = func_001E4280();
    read_key(keybuf, fmtbuf);
    temp = func_001E3650(key, (int)keybuf) ^ arg0[5];
    flag = (temp == 0);
    unkc = arg0[3];
    v = sp50;
    v[0] = 1.0f; v[1] = 1.0f; v[2] = 1.0f; v[3] = 1.0f;
    val = flag;
    if (unkc == 0)
    {
        q = sp60;
        q[0] = 0.9f; q[1] = 0.9f; q[2] = 0.9f; q[3] = 0.5f;
        val = flag ? 3 : 2;
        sp50[0] = sp60[0];
        sp50[1] = sp60[1];
        sp50[2] = sp60[2];
        sp50[3] = sp60[3];
    }
    p = ((void **)arg1)[1];
    if (p != 0)
    {
        func_001D4040(keybuf, D_00444D28);
        if (((int *)p)[1] == keybuf[0])
        {
            func_0029FA58(p, arg1, val);
            func_0029FA68(p, arg1, v);
        }
    }
}
