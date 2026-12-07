extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void func_0014D5E8(void *, s32);

typedef struct {
    s32 *begin;
    s32 *end;
} VecS32;

typedef struct {
    u8 pad[0x10];
    VecS32 vec;
    u8 pad2[0x30];
    s32 field_48;
} S_0014D508;

void func_0014D508(S_0014D508 *arg0, s32 arg1) {
    VecS32 *base;
    s32 ok;
    s32 i;

    base = &arg0->vec;
    ok = 1;
    i = 0;
    if ((base->end - arg0->vec.begin) != 0) {
        do {
            s32 r;
            s32 cond;
            r = func_001E3650(func_001E4280(), (s32)(arg0->vec.begin + i));
            i++;
            cond = (r == 3);
            ok = ok * cond;
        } while ((u32)i < (u32)(base->end - arg0->vec.begin));
    }
    if (ok != 0) {
        s32 v = arg0->field_48;
        if (v >= 0x3D) {
            func_0014D5E8(arg0, arg1);
        } else {
            arg0->field_48 = v + 1;
        }
    }
}
