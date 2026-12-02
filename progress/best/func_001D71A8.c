extern s32 func_001D7210(void *, s32);
extern void func_003F931C(s32, s32, s32);

typedef struct {
    s32 field0;
    s32 field4;
    s32 field8;
    s32 fieldC;
} S_001D71A8;

void func_001D71A8(S_001D71A8 *arg0, s32 arg1, s32 arg2)
{
    if (func_001D7210(arg0, arg2) != 0) {
        s32 c = arg0->fieldC;
        func_003F931C(arg1, arg0->field0 + c, arg2);
        arg0->fieldC += arg2;
    }
}
