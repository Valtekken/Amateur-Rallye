extern f32 D_00426508[];
extern void *D_002AD530(void *, void *, s32);
extern s32 *D_002AD5A8(s32);

typedef struct {
    f32 a, b, c;
    s32 d;
    s32 e;
} Elem;

void *func_003B8A18(u8 *arg0, s32 arg1) {
    Elem *old;
    s32 *temp_2_2;
    Elem *data;
    s32 temp_6;
    s32 var_4;
    Elem *var_3;
    Elem *var_2;
    Elem *temp_2;
    f32 z0, z1, z2;

    old = *(Elem **)(arg0 + 0x4C);
    if (old != NULL) {
        temp_6 = *(s32 *)((u8 *)old - 0x10) * (s32)sizeof(Elem);
        temp_2 = (Elem *)((u8 *)old + temp_6);
        var_2 = (Elem *)((u8 *)temp_2 - sizeof(Elem));
        if (old != temp_2) {
            do {
                var_2 = (Elem *)((u8 *)var_2 - sizeof(Elem));
            } while (old != var_2);
        }
        D_002AD530((u8 *)old - 0x10, old, temp_6);
    }
    temp_2_2 = D_002AD5A8(arg1 * (s32)sizeof(Elem) + 0x10);
    data = (Elem *)(temp_2_2 + 4);
    var_4 = arg1 - 1;
    *temp_2_2 = arg1;
    var_3 = data;
    if (arg1 != 0) {
        z0 = D_00426508[0];
        z1 = D_00426508[1];
        z2 = D_00426508[2];
        do {
            var_3->a = z0;
            var_4 -= 1;
            var_3->b = z1;
            var_3->c = z2;
            var_3->d = 0;
            var_3->e = -1;
            var_3 += 1;
        } while (var_4 != -1);
    }
    *(Elem **)(arg0 + 0x4C) = data;
    return data;
}
