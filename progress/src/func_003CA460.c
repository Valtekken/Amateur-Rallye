typedef struct Entry { s32 w[7]; } Entry;
extern Entry D_0049B9D0[][4];
extern void *func_003CA3B0(s32, s32);
extern s32 func_003F931C(s32, void *, s32);

s32 func_003CA460(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0049B9D0[arg0][arg1].w[4] == 0) return 0;
    void *p = func_003CA3B0(arg0, arg1);
    func_003F931C(arg2, p, *(s32 *)((char *)p + 0x60));
    return *(s32 *)((char *)p + 0x60);
}
