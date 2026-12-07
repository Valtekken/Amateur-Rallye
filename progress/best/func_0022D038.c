extern void func_0024F6E0(void **, s32);
extern void func_00258F20(void *, void *, f32 *);

void func_0022D038(void *arg0, void *arg1, f32 *arg2) {
    struct {
        void *obj;
        u32 _pad[3];
        f32 v[3];
    } sp;
    void *obj;
    s32 tmp;

    tmp = *(s32 *)((u8 *)arg0 + 0x24);
    func_0024F6E0(&sp.obj, tmp);
    sp.v[0] = arg2[0];
    sp.v[1] = arg2[1];
    sp.v[2] = arg2[2];
    obj = sp.obj;
    func_00258F20(obj, arg1, sp.v);
    obj = sp.obj;
    if (obj != 0) {
        s32 count = *(s32 *)obj - 1;
        *(s32 *)obj = count;
        if (count == 0) {
            u8 *vt = *(u8 **)((u8 *)obj + 4);
            s16 off = *(s16 *)(vt + 8);
            (*(void (**)(u8 *, s32))(vt + 0xC))((u8 *)obj + off, 3);
        }
    }
}
