extern s32 D_002AD408(s32);
extern void *func_00327F30(s32, void *);
extern s32 func_003A4718(void *);
extern void func_003A3460(void *, s32);
extern s32 func_003A6F18(void *, const char *, s32);
extern s32 func_003A45E8(void *, const char *);
extern s32 func_002DDA20(void);
extern s32 func_003B1EE0(s32);
extern s32 func_002FD7D0(void *, s32, void *, s32, s32, s32, s32, s32, s32);
extern void func_003B2190(void *, s32);
extern void func_003A4790(void *, const char *);
extern void func_003A33E8(void *, s32);

extern char D_00487480[];
extern char D_00487488[];

struct Inner { s32 v0, v1, v2, v3; };

struct Locals {
    s32 sp0;
    u8 _pad0[0x0C];
    struct Inner inner1;
    struct Inner inner2;
    struct Inner inner3;
};

struct Arg1 {
    u8 _pad0[0x24];
    void *field_24;
    s32 field_28;
    s32 field_2C;
    u8 _pad1[8];
    void *field_38;
    s32 field_3C;
    s32 field_40;
    f32 field_44;
    u8 _pad2[4];
    void *field_4C;
};

void func_003ADE58(register s32 arg0, register void *arg1) {
    struct Locals l;
    struct Arg1 *a = (struct Arg1 *)arg1;

    ((struct Arg1 *)arg1)->field_28 = 3;
    ((struct Arg1 *)arg1)->field_2C = 0;
    ((struct Arg1 *)arg1)->field_3C = 0;
    ((struct Arg1 *)arg1)->field_40 = 0;
    ((struct Arg1 *)arg1)->field_44 = 0.3f;
    ((struct Arg1 *)arg1)->field_24 = func_00327F30(D_002AD408(0x10), &((struct Arg1 *)arg1)->field_4C);
    func_003A3460(&l.inner1, func_003A4718(&((struct Arg1 *)arg1)->field_38));
    if (func_003A6F18(&l.inner1, D_00487480, 0) == 0xFFFFFFFF) {
        func_003A45E8(&l.inner3, D_00487488);
        l.sp0 = 1;
        func_002FD7D0(&l.inner2, func_003B1EE0(func_002DDA20()), &l.inner3, 0, 0, 0, 0, 1, 1);
        func_003B2190(&l.inner2, 2);
        func_003A4790(((struct Arg1 *)arg1)->field_38, D_00487488);
    }
    func_003A33E8(&l.inner1, 2);
}
