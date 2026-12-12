extern s32 func_002C0368(void);
extern s32 func_002C0370(void);
extern s32 func_002C0378(void);
extern s32 func_002C0668(void);
extern s32 func_002C06A0(s32 *);

extern u32 D_00428DD8;
extern s32 D_00496968[];

s32 func_002C0558(void) {
    s8 buf[16];
    s32 s0;
    s32 s1;
    s32 i;
    s32 ret;
    s8 *p;

    s0 = func_002C0368() & 1;
    ret = func_002C0370();
    s0 = s0 & ret;
    if (s0 != 1) {
        return -1;
    }

    *(s32 *)buf = 0;
    s1 = 1;
    *(s16 *)buf = 0;
    i = 15;
    p = &buf[15];
    do {
        *p = (s8)i;
        i--;
        p--;
    } while (i >= 0);

    s0 = s1;
    if (s0 == 1) {
        ret = func_002C0668();
        if (ret != 0) s0 = 0;
        if (s0 == s1) {
            s1 = s0;
            if (D_00428DD8 != 0) {
                u32 j = 0;
                s32 *q = D_00496968;
                u32 count = D_00428DD8;
                do {
                    *q = (s32)j - 3;
                    j++;
                    q++;
                } while (j < count);
            }
            s0 = 0;
            ret = func_002C06A0(D_00496968);
            if (ret == 0) s0 = s1;
            if (s0 == 1) {
                s0 = func_002C0378() & 1;
            }
        }
    }

    if ((s0 ^ 1) == 0) return 0;
    return -1;
}
