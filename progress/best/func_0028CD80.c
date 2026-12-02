extern char D_0047B528[];
extern char D_0047CE38[];
extern void func_001D4040(void *dst, const char *src);

void *func_0028CD80(void *arg0) {
    volatile s32 sp[7];
    char *vtab;
    f32 *p;
    func_001D4040((void *)sp, D_0047B528);
    sp[4] = 0;
    vtab = D_0047CE38;
    ((s32 *)arg0)[1] = sp[0];
    ((s32 *)arg0)[0] = -1;
    ((char **)arg0)[2] = vtab;
    *(f32 *)((char *)arg0 + 0x10) = 320.0f;
    sp[6] = 0;
    ((s32 *)arg0)[3] = 0;
    sp[5] = 0;
    p = (f32 *)((char *)arg0 + 0x14);
    p[0] = *(f32 *)&sp[4];
    p[1] = *(f32 *)&sp[4];
    p[2] = *(f32 *)&sp[6];
    return arg0;
}
