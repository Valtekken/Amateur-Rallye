typedef void (*Fn)(s32);
typedef struct { Fn t[11]; } Tbl;
extern Tbl D_00489DA0;
extern s32 func_003E5240(s32, s32);
extern void func_003E5348(s32, s32);
extern s32 func_003E5438(s32, s32);
extern void func_003E5588(s32);

void func_003E5848(s32 p) {
    Tbl tbl = D_00489DA0;
    s32 idx = 10;
    s32 r;
    func_003E5588(p);
    for (;;) {
        r = func_003E5240(p, 0x20);
        if (r == 0x1B5) {
            func_003E5348(p, 0);
        } else if (r == 0x1B2) {
            func_003E5348(p, 0x20);
            func_003E5588(p);
            continue;
        } else {
            break;
        }
        r = func_003E5438(p, 4);
        if (r > idx) r = 0;
        tbl.t[r](p);
        func_003E5588(p);
    }
}
