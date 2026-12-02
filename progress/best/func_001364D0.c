extern s32 func_00196E10(void);
extern void func_00196930(s32, s32, f32);
extern f32 func_00196A70(s32, s32);
extern void func_00196A00(s32, s32, f32);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
} S_Elem;

typedef struct {
    s32 unk0[9];
    S_Elem **array;
    S_Elem **end;
} S_func_001364D0_arg0;

void func_001364D0(S_func_001364D0_arg0 *arg0) {
    s32 i;
    S_Elem **array;
    S_Elem *elem;
    s32 val;
    f32 fval;
    s32 r1, r2, r3;
    f32 fval2;
    S_Elem **end;

    array = arg0->array;
    end = arg0->end;
    if ((s32)(end - array) != 0) {
        i = 0;
        do {
            elem = array[i];
            val = elem->unk0;
            fval = elem->unkC;
            i++;

            r1 = func_00196E10();
            func_00196930(r1, val, fval);

            r2 = func_00196E10();
            fval2 = func_00196A70(r2, val);

            r3 = func_00196E10();
            func_00196A00(r3, val, fval2 + fval);
        } while ((u32)i < (u32)(s32)(arg0->end - arg0->array));
    }
}
