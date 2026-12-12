typedef struct {
    char pad[8];
    s32 count;   /* +8 */
    s32 flag;    /* +0xC */
    char data[0x10];
} Pool;

extern Pool D_0040E658;
extern char D_0040E618[];
extern const char D_004481B8[];
extern void func_001D4040(void *, const char *);
extern void *func_001E3700(s32, void *);
extern s32 func_001D4010(void *);
extern void func_00151A28(void **, s32, u32, s32, s32);
extern s32 func_003FA9B8(s32);
extern void func_001537E8(void **, s32, s32);
extern void func_00154E10(void **, void *, void *);
extern void func_0012C2B8(void *, s16, s32);
extern void func_002B2028(void *);

void func_0012C038(void *arg0)
{
    s32 v0;
    char buf[0x10];
    char p20[0x10];
    void *p;
    s32 tmp;
    s32 n, i;
    void *old;
    void *obj;

    tmp = func_001E4280();
    func_001D4040(buf, D_004481B8);
    v0 = *(s32 *)func_001E3700(tmp, buf);
    tmp = func_001D4010(func_001E3700(func_001E4280(), &v0));

    if (D_0040E658.flag != 0)
        p = (void *)func_00151930(&D_0040E658);
    else {
        p = D_0040E658.data;
        D_0040E658.count++;
    }
    *(void **)buf = p;

    func_00151A28((void **)buf, 0, 0xFFFFFFFF, tmp, func_003FA9B8(tmp));

    n = *(s32 *)(*(char **)buf - 0x10);
    for (i = 0; i < n; i++) {
        if (*(u32 *)(*(char **)buf - 8) >= 2)
            func_001537E8((void **)buf, *(s32 *)(*(char **)buf - 0x10), 1);
        *(s32 *)(*(char **)buf - 4) = 1;
        func_00154E10((void **)p20, (char *)arg0 + 0x4C, *(char **)buf + i);
        old = *(void **)p20;
        *(void **)p20 = *(void **)((char *)arg0 + 0x4C);
        if (old != *(void **)p20)
            func_0012C2B8(arg0, *(s16 *)((char *)old + 0x12), 0);
    }

    obj = *(char **)buf - 0x10;
    if (--*(s32 *)((char *)obj + 8) == 0) {
        if (*(s32 *)((char *)obj + 4) + 0x10 != 0)
            func_002B2028(obj);
        else {
            *(s32 *)obj = *(s32 *)(D_0040E618 - 4);
            *(s32 *)(D_0040E618 - 4) = (s32)obj;
        }
    }
}
