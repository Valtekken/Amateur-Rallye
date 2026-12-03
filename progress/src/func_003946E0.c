extern void func_002441A0(s32, s32);
extern s32 func_003A4C98(void *, void *);
extern void func_003B4BF0(void *);
extern void func_003B4BF8(void *, s32);
extern s32 func_003B4C20(void *, s32);
extern void func_003F9698(void *);
extern char D_004879C0[];
extern char D_004879C8[];

typedef struct {
    s32 field0;
    void *field4;
    char pad[4];
} S946;

typedef struct {
    char pad[0x34];
    s32 val;
} S946F4;

void func_003946E0(register S946 *arg0) {
    s32 local[2];

    func_003B4BF0(local);
    local[1] = func_003B4C20(local, arg0->field0);
    if (func_003A4C98((char *)arg0 + 0xC, D_004879C0) == -1) {
        ((S946F4 *)arg0->field4)->val = local[1];
    } else {
        if (local[1] != 0) {
            func_002441A0(local[1], 3);
            goto log;
        }
        { log: func_003F9698(D_004879C8); }
    }
    func_003B4BF8(local, 2);
}
