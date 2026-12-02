/* vtable getter writes f32 to out; store to arg2->0x28 */
void func_003B5A30(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 out;
    void *temp;
    s16 off;
    s32 (*fn)(void *, void *);
    (void)arg0; (void)arg1;
    temp = *(void **)((u8 *)arg3 + 8);
    off = *(s16 *)((u8 *)temp + 0x80);
    fn = *(s32 (**)(void *, void *))((u8 *)temp + 0x84);
    fn((u8 *)arg3 + off, &out);
    *(f32 *)((u8 *)arg2 + 0x28) = out;
}
