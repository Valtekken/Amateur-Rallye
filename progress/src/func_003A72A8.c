/* identical to func_003A7158 (matched), with its names changed by decompdecomp */
extern char D_00487540[];
extern u8 D_00487DE8[];
typedef struct Obj003A7158 {
    u8 pad0[8];
    void *vt;
} Obj003A7158;
extern s32 *func_003A45E8(s32 *, const char *);
extern s32 *func_003ADA88(Obj003A7158 *, s32 *);
Obj003A7158 *func_003A72A8(register Obj003A7158 *arg0) {
    s32 tmp;
    func_003A45E8(&tmp, D_00487540);
    func_003ADA88(arg0, &tmp);
    arg0->vt = D_00487DE8;
    return arg0;
}
