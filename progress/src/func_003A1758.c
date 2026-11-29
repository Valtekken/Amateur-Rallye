extern s32 func_003A3B08(s32);
extern void func_003A1660(void *, s32);
extern void func_003A16C0(void *, s32, void *);
extern void func_003A3730(void *, s32);
extern s32 func_003A3A98(s32);
extern s32 func_003A3AD0(s32);
extern s32 func_003A1020(s32, s32, s32);

typedef struct {
    s32 unk0;
    s32 unk4;
} S_003A1508;

void *func_003A1758(register S_003A1508 *arg0, register s32 arg1) {
    char buf[0x10];
    register s32 temp;

    temp = func_003A3B08(arg1);
    func_003A1660(buf, arg1);
    func_003A16C0(arg0, temp, buf);
    func_003A3730(buf, 2);
    temp = func_003A3A98(arg1);
    arg0->unk4 = func_003A1020(temp, func_003A3AD0(arg1), arg0->unk0);
    return arg0;
}
