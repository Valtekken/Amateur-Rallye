extern s32 func_003AAB10(s32);
extern void func_003A1410(void *, s32);
extern void func_003A1470(void *, s32, void *);
extern void func_003AA8E8(void *, s32);
extern s32 func_003AAAA0(s32);
extern s32 func_003AAAD8(s32);
extern s32 func_003A0910(s32, s32, s32);

typedef struct {
    s32 unk0;
    s32 unk4;
} S_003A1508;

void *func_003A1508(register S_003A1508 *arg0, register s32 arg1) {
    char buf[0x10];
    register s32 temp;

    temp = func_003AAB10(arg1);
    func_003A1410(buf, arg1);
    func_003A1470(arg0, temp, buf);
    func_003AA8E8(buf, 2);
    temp = func_003AAAA0(arg1);
    arg0->unk4 = func_003A0910(temp, func_003AAAD8(arg1), arg0->unk0);
    return arg0;
}
