typedef struct {
    char pad[0x10];
    s16 adjust;
    s16 pad12;
    s32 (*fn)(void *, s32);
} VtEntry_002BFAA8;

extern s32 func_002BFBD8(void *);

s32 func_002BFAA8(void *arg0) {
    s32 ret = 0;
    s32 tmp = func_002BFBD8(arg0);
    if (tmp) {
        VtEntry_002BFAA8 *vt = *(VtEntry_002BFAA8 **)((char *)arg0 + 0x24);
        ret = vt->fn((char *)arg0 + vt->adjust, tmp);
    }
    return ret;
}
