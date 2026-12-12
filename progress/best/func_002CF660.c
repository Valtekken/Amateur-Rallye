extern s32 func_002CDD80(s32);
extern s32 func_0030D400(s32);
extern void func_003FA310(char *, const char *, ...);
extern s32 func_003FA9B8(char *);
extern char D_00429B78[];
extern char D_004836C0[];
extern char D_004836C8[];

void func_002CF660(void)
{
    char line[0x40];
    char buf[0x100];
    s32 row;
    s32 col;

    for (row = 0; row < 0x30; row += 0x18) {
        buf[0] = 0;
        for (col = 0; col < 0x18; col++) {
            s32 idx = col + row;
            s32 st = func_0030D400(idx);
            s32 val = -1;
            s32 t;
            if (st != 0)
                val = *(s32 *)func_002CDD80(idx);
            if (st < 0)
                t = 4;
            else if (st < 5)
                t = st;
            else
                t = 4;
            line[col * 2 + 1] = ' ';
            line[col * 2] = D_00429B78[t];
            if (val >= 0)
                func_003FA310(buf + func_003FA9B8(buf), D_004836C0, val);
            else
                func_003FA310(buf + func_003FA9B8(buf), D_004836C8);
        }
        line[0x30] = 0;
    }
}
