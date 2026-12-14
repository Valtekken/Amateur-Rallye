extern s32 D_002AD408(s32);
extern void func_003A33E8(void *, s32);
extern void func_003A3460(void *, s32);
extern s32 func_003A4568(void *);
extern void *func_003A4B60(s32);
extern s32 func_003A4C60(s32);
extern s32 func_003A6F18(void *, void *, s32);
extern s32 func_003AA438(void *, void *, s32);
extern s32 func_003AA4B8(void *);
extern void func_003AA508(void *, s32, s32);
extern void func_003AA580(void *, void *);
extern void func_003B6C98(void *);
extern void func_003B6CB0(void *, s32);
extern s32 func_003B6CD8(void *, void *);

extern char D_004879A8[];
extern char D_004879B0[];
extern char D_004879B8[];

typedef struct { char d[0x10]; } Buf10;
typedef struct { char d[0x10]; } Buf20;

void func_00394498(void *arg0) {
    Buf10 sp;
    volatile s32 sp10;
    void *sp14;
    Buf20 sp20;
    s32 sp30;
    register void *obj;
    register void *vt;
    register void *entry;

    func_003A3460(&sp, func_003A4C60((s32)((char*)arg0 + 0xC)));
    if (func_003A6F18(&sp, D_004879A8, 0) != 0xFFFFFFFF) {
        sp10 = func_003AA438(&sp, D_004879B0, 0xFFFFFFFF);
        if (sp10 != 0xFFFFFFFF) {
            func_003AA508(&sp, sp10, func_003AA4B8(&sp) - sp10);
        }
        func_003AA580(&sp, D_004879B8);
        sp14 = func_003A4B60(D_002AD408(0x38));
        obj = sp14;
        vt = *(void **)((char*)obj + 8);
        entry = (char*)vt + 0x48;
        ((void (*)(void*, s32, s32, s32))*(s32 *)((char*)entry + 4))((char*)obj + *(short*)entry, func_003A4568(&sp), 0, 1);
        vt = *(void **)((char*)obj + 8);
        entry = (char*)vt + 0x40;
        if (((s32 (*)(void*))*(s32 *)((char*)entry + 4))((char*)obj + *(short*)entry)) {
            func_003B6C98(&sp20);
            sp30 = func_003B6CD8(&sp20, sp14);
            *(s32 *)(*(char **)((char*)arg0 + 4) + 0x30) = sp30;
            func_003B6CB0(&sp20, 2);
        }
        if (sp14) {
            vt = *(void **)((char*)sp14 + 8);
            entry = (char*)vt + 8;
            ((void (*)(void*, s32))*(s32 *)((char*)entry + 4))((char*)sp14 + *(short*)entry, 3);
        }
    }
    func_003A33E8(&sp, 2);
}
