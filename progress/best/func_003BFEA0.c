extern void ***func_001D6BB0(void);
extern s32 func_00200550(s32, void *, f32, f32);
extern s32 func_003B93F0(void *, s32);

void func_003BFEA0(void *arg0, s32 arg1) {
    void **p = *func_001D6BB0();
    void *vt = *p;
    s32 (*fn)(void *) = *(s32 (**)(void *))((char *)vt + 0x54);
    s32 r = fn((char *)p + *(s16 *)((char *)vt + 0x50));
    if (r != 0) {
        if (func_00200550(r, (char *)arg0 + 0x18, *(f32 *)((char *)arg0 + 0x24), 1.0f) != 0) {
            if (*(f32 *)((char *)arg0 + 0x24) != -1.0f) {
                func_003B93F0(arg0, arg1);
            }
        }
    }
}
