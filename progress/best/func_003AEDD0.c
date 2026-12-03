extern char D_00487768[];
extern char D_00487778[];
extern s32 D_002AD408(s32);
extern s32 func_00327F30(s32, void *);
extern s32 func_003A4718(void *);
extern void func_003F9698(const char *, s32);

void func_003AEDD0(register s32 arg0, register u8 *arg1) {
    *(s32 *)(arg1 + 0x28) = 3;
    *(s32 *)(arg1 + 0x2C) = 0;
    *(s32 *)(arg1 + 0x3C) = 0;
    *(s32 *)(arg1 + 0x40) = 0;
    func_003F9698(D_00487768, func_003A4718(arg1 + 0x34));
    func_003F9698(D_00487778, func_003A4718(arg1 + 0x38));
    *(f32 *)(arg1 + 0x44) = 0.3f;
    *(s32 *)(arg1 + 0x24) = func_00327F30(D_002AD408(0x10), arg1 + 0x4C);
}
