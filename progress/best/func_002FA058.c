extern s32 func_002F9C80(void *);
extern s32 func_00377788(void *);

void func_002FA058(void *arg0, s32 *arg1)
{
    s32 idx;
    s32 elem;
    u8 *self;
    u8 *slot;
    u8 *entry;
    s32 r;
    u8 *obj;
    u8 *vt;
    s16 adjust;
    void (*fn)(u8 *, s32, u8 *);

    self = (u8 *)arg0;
    idx = *arg1;
    *(s32 *)(self + 0x5C) = idx;
    func_002F9C80(arg0);
    idx = *arg1;
    elem = *(s32 *)(*(u8 **)(self + 0) + idx * 4);
    slot = *(u8 **)(self + 0x40) + (idx << 4);
    entry = *(u8 **)(self + 0x24) + elem * 0x12C;
    r = func_00377788(*(void **)(self + 0x3C));
    obj = *(u8 **)entry;
    vt = *(u8 **)(obj + 4);
    adjust = *(s16 *)(vt + 0x28);
    fn = *(void (**)(u8 *, s32, u8 *))(vt + 0x2C);
    fn(obj + adjust, r, slot);
}
