typedef struct {
    u8 pad0[0x840];
    s32 unk840;
    s32 unk844;
} State003E5CC0;

extern u8 D_00489DD0[];
extern u8 D_00489DF8[];

extern s32 func_003E5438(State003E5CC0 *obj, s32 a1);
extern void func_003E4F70(State003E5CC0 *obj);
extern void func_003E4F40(State003E5CC0 *obj, s32 val);
extern s32 func_003E1708(State003E5CC0 *obj, void *data);

void func_003E5CC0(State003E5CC0 *arg0) {
    s32 res;

    res = func_003E5438(arg0, 1);
    arg0->unk840 = res;
    if (res != 0) {
        func_003E4F70(arg0);
        func_003E4F40(arg0, 0x50000000);
        func_003E4F70(arg0);
    }

    res = func_003E5438(arg0, 1);
    arg0->unk844 = res;
    if (res != 0) {
        func_003E4F70(arg0);
        func_003E4F40(arg0, 0x58000000);
        func_003E4F70(arg0);
    }

    if (func_003E5438(arg0, 1) != 0) {
        func_003E1708(arg0, D_00489DD0);
    }

    if (func_003E5438(arg0, 1) != 0) {
        return func_003E1708(arg0, D_00489DF8);
    }
}
