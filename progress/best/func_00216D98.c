/* Forward declarations */
extern void func_002167B8(void *arg0, void *arg1, void *arg2, s32 arg3);
extern void *func_00216AD8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, s32 arg7, s32 arg8);
extern void **D_00426428;

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} Elem;  /* 0x50 bytes */

void func_00216D98(void *arg0, void *arg1, s32 arg3) {
    void *v19 = arg1;
    void *v18 = arg0;
    void *v21 = (void *)arg3;
    void *v17;
    void *v16;
    void *v10;
    void *v23;
    void *v22;
    void *v30;
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30[4];
    f32 sp40[4];
    s32 magic = 0xCCCCCCCD;
    void **vtable_ptr;
    void *vtable;
    s32 diff;
    s32 idx;
    s32 cmp_result;
    void *pivot;
    void *tmp;

    diff = (s32)v19 - (s32)v18;
    if ((diff >> 4) >= 0x11) {
        vtable_ptr = D_00426428;
        vtable = *vtable_ptr;

        while (1) {
            if (v21 == 0) {
                func_002167B8(v18, v19, v19, 0);
                return;
            }

            v21 = (void *)((s32)v21 - 1);
            diff = (s32)v19 - (s32)v18;
            v17 = (char *)v19 - 0x50;

            /* divide diff by 5 using magic number */
            idx = diff * magic;
            cmp_result = idx >> 31;
            idx >>= 4;
            idx += cmp_result;
            idx >>= 1;

            pivot = (char *)v18 + idx * 0x50;

            /* First compare: vtable->func(vtable + vtable[2], v18, pivot, vtable, 0x50) */
            cmp_result = ((s32 (*)(void *, void *, void *, void *, s32))*(s32 *)((char *)vtable + 0xC))(
                (char *)vtable + *(s16 *)((char *)vtable + 0x8),
                v18,
                pivot,
                vtable,
                0x50
            );

            if (cmp_result != 0) {
                /* Second compare: vtable->func(vtable + vtable[2], pivot, v17, vtable, 0x50) */
                cmp_result = ((s32 (*)(void *, void *, void *, void *, s32))*(s32 *)((char *)vtable + 0xC))(
                    (char *)vtable + *(s16 *)((char *)vtable + 0x8),
                    pivot,
                    v17,
                    vtable,
                    0x50
                );

                if (cmp_result == 0) {
                    /* Third compare: vtable->func(vtable + vtable[2], v18, v17, vtable, 0x50) */
                    cmp_result = ((s32 (*)(void *, void *, void *, void *, s32))*(s32 *)((char *)vtable + 0xC))(
                        (char *)vtable + *(s16 *)((char *)vtable + 0x8),
                        v18,
                        v17,
                        vtable,
                        0x50
                    );
                    v10 = (cmp_result == 0) ? v18 : v17;
                } else {
                    v10 = pivot;
                }
            } else {
                /* Second compare (else branch): vtable->func(vtable + vtable[2], v18, v17, vtable, 0x50) */
                cmp_result = ((s32 (*)(void *, void *, void *, void *, s32))*(s32 *)((char *)vtable + 0xC))(
                    (char *)vtable + *(s16 *)((char *)vtable + 0x8),
                    v18,
                    v17,
                    vtable,
                    0x50
                );
                v10 = v18;
                if (cmp_result == 0) {
                    /* Third compare: vtable->func(vtable + vtable[2], pivot, v17, vtable, 0x50) */
                    cmp_result = ((s32 (*)(void *, void *, void *, void *, s32))*(s32 *)((char *)vtable + 0xC))(
                        (char *)vtable + *(s16 *)((char *)vtable + 0x8),
                        pivot,
                        v17,
                        vtable,
                        0x50
                    );
                    v10 = (cmp_result == 0) ? pivot : v17;
                }
            }

            /* Copy 4 vectors (16 floats) from v10+0x10, v10+0x20, v10+0x30, v10+0x40 to stack */
            sp10[0] = ((Elem *)v10)->unk10;
            sp10[1] = ((Elem *)v10)->unk14;
            sp10[2] = ((Elem *)v10)->unk18;
            sp10[3] = ((Elem *)v10)->unk1C;

            sp20[0] = ((Elem *)((char *)v10 + 0x20))->unk10;
            sp20[1] = ((Elem *)((char *)v10 + 0x20))->unk14;
            sp20[2] = ((Elem *)((char *)v10 + 0x20))->unk18;
            sp20[3] = ((Elem *)((char *)v10 + 0x20))->unk1C;

            sp30[0] = ((Elem *)((char *)v10 + 0x30))->unk10;
            sp30[1] = ((Elem *)((char *)v10 + 0x30))->unk14;
            sp30[2] = ((Elem *)((char *)v10 + 0x30))->unk18;
            sp30[3] = ((Elem *)((char *)v10 + 0x30))->unk1C;

            sp40[0] = ((Elem *)((char *)v10 + 0x40))->unk10;
            sp40[1] = ((Elem *)((char *)v10 + 0x40))->unk14;
            sp40[2] = ((Elem *)((char *)v10 + 0x40))->unk18;
            sp40[3] = ((Elem *)((char *)v10 + 0x40))->unk1C;

            tmp = func_00216AD8(v18, v19, sp10, (char *)v10 + 0x20, (char *)v10 + 0x30, (char *)v10 + 0x40, v10, ((Elem *)v10)->unk0, ((Elem *)v10)->unk4);

            v19 = tmp;
            v18 = tmp;

            diff = (s32)v19 - (s32)arg0;
            idx = diff * magic;
            cmp_result = idx >> 31;
            idx >>= 4;
            idx += cmp_result;
            idx >>= 1;

            if (idx < 0x11) {
                break;
            }
        }
    }
}
