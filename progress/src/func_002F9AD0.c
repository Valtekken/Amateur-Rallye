extern s32 func_002F99E8(void *, s32, s32);
s32 func_002F9AD0(void *arg0) {
    void *pool = *(void **)((char *)arg0 + 0x60);
    void *q = (char *)pool + (*(s32 *)((char *)pool + 0x18) << 4);
    s32 nv = *(s32 *)((char *)arg0 + 0x78) - *(s32 *)q;
    *(s32 *)((char *)arg0 + 0x78) = nv;
    s32 ret = *(s32 *)((char *)q + 0xC);
    func_002F99E8(arg0, ret, nv);
    return ret;
}
