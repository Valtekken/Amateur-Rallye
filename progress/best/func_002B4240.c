extern char D_0047E250[], D_0047E478[], D_0047E760[], D_0047E768[], D_0047E7C8[], D_0047E800[], D_0047E838[], D_0047E860[], D_0047E890[];
extern void func_003F9698(char *, ...);
extern s32 func_003CCE88(s32, s32, char *, s32);
extern void func_003CC9E8(s32, s32, void *);
extern void func_003CCB20(s32, s32, s32, s32, s32);
extern s32 func_003CCCA8(s32, s32, char *, s32, s32, void *);

typedef struct { s32 a; s32 b; char *c; } Args;
typedef struct { s32 r; s32 x; s32 y; } St;
typedef struct { char pad[0x18]; s32 *p18; } Obj4240;

s32 func_002B4240(Obj4240 *arg0, s32 arg1, s32 arg2, char *arg3) {
    Args args;
    St st;

    args.a = arg1;
    args.b = arg2;
    args.c = arg3;

    func_003F9698(D_0047E7C8, args.c);
    st.r = 0;
    st.x = 0;
    st.y = 0;

    func_003CCE88(args.a, args.b, D_0047E250, 0);
    func_003CC9E8(0, 0, &st);
    func_003CCB20(args.a, args.b, 0, 0, 0);
    func_003CC9E8(0, 0, &st);

    st.r = func_003CCE88(args.a, args.b, args.c, 0);
    func_003CC9E8(0, 0, &st);
    if (st.r != 0) {
        func_003F9698(D_0047E800, args.c);
        return 0;
    }

    st.r = func_003CCCA8(args.a, args.b, D_0047E478, 0, 1, arg0->p18);
    func_003CC9E8(0, 0, &st);
    if (st.r < 0) {
        func_003F9698(D_0047E838, args.c);
        return 0;
    }

    st.r = func_003CCE88(args.a, args.b, D_0047E760, 0);
    func_003CC9E8(0, 0, &st);
    if (st.r != 0) {
        func_003F9698(D_0047E768);
    }

    if (arg0->p18[4] != 0x3C4) {
        func_003F9698(D_0047E860, arg0->p18[4]);
        return 0;
    }

    func_003F9698(D_0047E890);
    return 1;
}
