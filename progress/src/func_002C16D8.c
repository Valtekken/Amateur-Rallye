typedef struct { s32 w0; s32 w1; s32 w2; s32 w3; } Entry;
extern void func_004039B0(s32, Entry *);
extern void func_00403A18(s32, Entry *);
extern void func_00403A80(s32, Entry *);
extern void func_00403AE8(s32, Entry *);
extern Entry D_00428DE0[];

void func_002C16D8(void *arg0, s32 arg1, s32 arg2)
{
    if (arg2 != 0) {
        if (D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w1 != 0) {
            func_00403A18(D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w2, D_00428DE0);
        } else {
            func_00403AE8(D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w2, D_00428DE0);
        }
    } else {
        if (D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w1 != 0) {
            func_004039B0(D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w2, D_00428DE0);
        } else {
            func_00403A80(D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w2, D_00428DE0);
        }
    }
    D_00428DE0[*(s32 *)((s8 *)arg0 + 4)].w3 = arg2;
}
