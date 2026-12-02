typedef struct { u8 b[8]; } B8;
extern void func_002BC068(void *);
extern s32 func_002BC6C0(void *);
extern void func_002BC1E8(void *, void *);
extern char D_00428868[];

void func_002BC0E0(s32 *arg0, char *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg1 != 0) {
        arg0[2] = arg3;
        arg0[8] = arg4;
        arg0[6] = 0;
        arg0[7] = 0;
        *(B8 *)(arg0 + 3) = *(B8 *)arg1;
        if (arg5 != 0) {
            func_002BC068(arg0);
        }
        arg0[1] = func_002BC6C0((char *)arg0 + 0xC);
        *(B8 *)arg1 = *(B8 *)(arg0 + 3);
        arg0[5] = arg2;
        arg0[10] = 0;
        arg0[9] = 0;
        if (arg0[1] != 0) {
            func_002BC1E8(arg0, D_00428868);
        }
    } else {
        arg0[1] = 0;
    }
    if (arg0[1] != 0) {
        arg0[0] = 1;
    } else {
        arg0[0] = 0;
    }
}
