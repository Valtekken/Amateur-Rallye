extern void *func_002BF428(void *, const char *);
extern const char D_004805D8[8];
extern s32 D_004808E8[20];

void *func_002BDD48(void *arg0) {
    func_002BF428(arg0, D_004805D8);
    *(s32 *)((s8 *)arg0 + 0x24) = 0;
    *(s32 **)((s8 *)arg0 + 0xC) = D_004808E8;
    *(s32 *)((s8 *)arg0 + 0x28) = 0;
    *(s32 *)((s8 *)arg0 + 0x20) = 0;
    return arg0;
}
