extern void *func_002BF428(void *, const char *);
extern const char D_004805E0[7];
extern s32 D_00480898[20];
void *func_002BDDC0(void *arg0) {
    func_002BF428(arg0, D_004805E0);
    *(s32 *)((s8 *)arg0 + 0x20) = 0;
    *(s32 **)((s8 *)arg0 + 0xC) = D_00480898;
    *(s32 *)((s8 *)arg0 + 0x28) = 0;
    *(s32 *)((s8 *)arg0 + 0x2C) = 0;
    *(s32 *)((s8 *)arg0 + 0x24) = 0;
    return arg0;
}
