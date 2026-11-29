/* identical to func_003A1508 (matched), with its names changed by decompdecomp */
extern s32 func_003AA230(s32);
extern void func_0039EE60(void *, s32);
extern void func_0039EEC0(void *, s32, void *);
extern void func_003A9EE8(void *, s32);
extern s32 func_003AA1C0(s32);
extern s32 func_003AA1F8(s32);
extern s32 func_0039E8B0(s32, s32, s32);

typedef struct {
    s32 unk0;
    s32 unk4;
} S_003A1508;

void *func_0039EF58(register S_003A1508 *arg0, register s32 arg1) {
    char buf[0x10];
    register s32 temp;

    temp = func_003AA230(arg1);
    func_0039EE60(buf, arg1);
    func_0039EEC0(arg0, temp, buf);
    func_003A9EE8(buf, 2);
    temp = func_003AA1C0(arg1);
    arg0->unk4 = func_0039E8B0(temp, func_003AA1F8(arg1), arg0->unk0);
    return arg0;
}
