/* identical to func_003C62B0 (matched), with its names changed by decompdecomp */
extern void *D_00488628;
extern void *D_004767A8;
void D_002AD530(void *);
void D_002AD390(void *);
void func_003C6350(void *arg0, s32 arg1) {
    s32 i;
    s32 t;
    *(void **)((s8 *)arg0 + 4) = &D_00488628;
    for (i = 0; i < *(s32 *)((s8 *)arg0 + 0x1BC); i++) {
        t = *(s32 *)((s8 *)arg0 + 8 + i * 16);
        if (t != 0) D_002AD530((void *)t);
    }
    *(void **)((s8 *)arg0 + 4) = &D_004767A8;
    if (arg1 & 1) D_002AD390(arg0);
}
