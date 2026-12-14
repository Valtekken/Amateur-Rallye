extern void func_00170EB0(void *, void *, void *, f32 *, f32 *, f32, f32);

void func_00170C58(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 d)
{
    s32 *p = (s32 *)arg0;
    f32 *fp = (f32 *)p;
    f32 sp0;
    f32 sp4;
    s32 v = p[0];

    if (v == 0) {
        sp0 = 0.0f;
        sp4 = 0.0f;
        func_00170EB0(p, (void *)p[5], (void *)p[6], &sp0, &sp4, d, fp[8]);
        func_00170EB0(p, (void *)p[1], (void *)p[2], arg1, arg2, sp0, fp[9]);
        func_00170EB0(p, (void *)p[3], (void *)p[4], arg3, arg4, sp4, fp[10]);
        return;
    }
    if (v == 2) {
        void *c;
        s32 s;
        c = *(void **)((u8 *)p[1] + 0xC);
        s = (*(f32 *)((u8 *)c + 0x128) > 0.0f) ? 1 : -1;
        *arg1 = (f32)(-s) * *(f32 *)((u8 *)c + 0x100) + *(f32 *)((u8 *)c + 0x10C);
        c = *(void **)((u8 *)p[2] + 0xC);
        s = (*(f32 *)((u8 *)c + 0x128) > 0.0f) ? 1 : -1;
        *arg2 = (f32)(-s) * *(f32 *)((u8 *)c + 0x100) + *(f32 *)((u8 *)c + 0x10C);
        func_00170EB0(p, (void *)p[3], (void *)p[4], arg3, arg4, d, fp[10]);
        return;
    }
    func_00170EB0(p, (void *)p[1], (void *)p[2], arg1, arg2, d, fp[9]);
    {
        void *c;
        s32 s;
        c = *(void **)((u8 *)p[3] + 0xC);
        s = (*(f32 *)((u8 *)c + 0x128) > 0.0f) ? 1 : -1;
        *arg3 = (f32)(-s) * *(f32 *)((u8 *)c + 0x100) + *(f32 *)((u8 *)c + 0x10C);
        c = *(void **)((u8 *)p[4] + 0xC);
        s = (*(f32 *)((u8 *)c + 0x128) > 0.0f) ? 1 : -1;
        *arg4 = (f32)(-s) * *(f32 *)((u8 *)c + 0x100) + *(f32 *)((u8 *)c + 0x10C);
    }
}
