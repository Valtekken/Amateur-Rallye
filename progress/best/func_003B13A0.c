extern void func_003A3170(s32, s32);
extern s32 func_003A3948(void *);
extern s32 func_003A39C0(void *);
extern s32 func_003A3B08(void *);
extern s32 func_003B30B0(void *, s32);
extern s32 func_003B3118(void *, s32);
extern void func_003B3180(void *, s32);
extern void func_003B31F0(void *, s32);
extern s32 *func_003B3270(void *);
extern void func_003B32C8(void *);
extern void func_003B3320(s32, s32 *);

typedef struct A {
  u8 pad0[0x30];
  s32 f30;
  s32 f34;
  s32 f38;
} A;

s32 func_003B13A0(A *arg0, s32 arg1) {
    s32 buf[5];

    buf[0] = arg0->f30++;
    if (arg0->f34 < arg0->f30) {
        arg0->f34 = arg0->f30;
    }
    buf[1] = func_003A3948(&arg0->pad0[0x24]);
    if (buf[0] >= buf[1]) {
        buf[2] = (buf[0] + 0x40) & ~0x3F;
        func_003B3180(&arg0->pad0[0x24], buf[2]);
        func_003B31F0(&arg0->pad0[0xC], buf[2]);
    }
    func_003A3170(func_003B30B0(&arg0->pad0[0x24], buf[0]), arg1);
    if (func_003A3B08(&arg0->pad0[0x18]) != 0) {
        buf[2] = *func_003B3270(&arg0->pad0[0x18]);
        func_003B32C8(&arg0->pad0[0x18]);
    } else {
        buf[2] = arg0->f38++;
        buf[3] = func_003A39C0(arg0);
        if (buf[2] >= buf[3]) {
            buf[4] = (buf[2] + 0x40) & ~0x3F;
            func_003B31F0(arg0, buf[4]);
        }
    }
    func_003B3320(func_003B3118(arg0, buf[2]), &buf[0]);
    func_003B3320(func_003B3118(&arg0->pad0[0xC], buf[0]), &buf[2]);
    return buf[2];
}
