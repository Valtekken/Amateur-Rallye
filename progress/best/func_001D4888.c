extern s32 func_001D2CD8(void *);
extern s32 func_001D2D48(void *, s32, s32);
extern s32 func_001D2ED8(void *, s32, s32);
extern void *func_002B4AD8(void);
extern s32 func_003FA9B8(const char *);
extern s32 func_001CE2F8(void *);
extern s32 func_001D24B8(void *, s32, s32, s32);
extern s32 func_001D2A40(void *, s32, s32);
extern s32 func_001D2C50(void *);

void func_001D4888(s32 a0, s32 a1, char **arg2)
{
    s32 r1;
    s32 r2;
    s32 len;
    void *obj;
    void *vt;
    s32 (*fn)(void *);

    func_001D2CD8(arg2);
    func_001D2D48(arg2, 0, arg2[0] != 0 ? func_003FA9B8(arg2[0]) : 0);
    func_001D2ED8(arg2, 0x2F, 0x5C);

    obj = func_002B4AD8();
    vt = *(void **)obj;
    fn = *(s32 (**)(void *))((u8 *)vt + 0x2C);
    r1 = fn((u8 *)obj + *(s16 *)((u8 *)vt + 0x28));

    r2 = func_001D24B8(arg2, 0, func_001CE2F8(arg2), r1);

    obj = func_002B4AD8();
    vt = *(void **)obj;
    fn = *(s32 (**)(void *))((u8 *)vt + 0x2C);
    len = func_003FA9B8((const char *)fn((u8 *)obj + *(s16 *)((u8 *)vt + 0x28)));

    if (r2 != -1) {
        func_001D2A40(arg2, 0, r2 + len);
    }
    func_001D2C50(arg2);
}
