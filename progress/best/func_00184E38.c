extern void func_001D4040(void *, const char *);
extern unsigned char D_004700C8[];
extern unsigned char D_00473D90[];
void *func_00184E38(s32 *p)
{
    s32 k[4];
    s32 one = 1;
    s32 name;
    func_001D4040(k, (const char *) D_004700C8);
    name = k[0];
    p[0] = -1;
    p[1] = name;
    p[2] = (s32) D_00473D90;
    p[14] = 0;
    p[6] = 0;
    p[7] = 0;
    p[10] = 0;
    p[9] = 0;
    p[11] = 0;
    p[8] = one;
    p[12] = 0;
    p[13] = 0;
    p[3] = one;
    return p;
}
