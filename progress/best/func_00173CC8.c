extern void func_001782C0(void *arg0, f32 arg1);
extern void func_00269968(void *arg0, s32 arg1, f32 arg2, f32 arg3);
struct S_173CC8 { char pad14[0x14]; void **f14; void **f18; char pad1C[4]; void **f20; void **f24; };
static inline void **idx_at(void **p, s32 i) { return p + i; }
void func_00173CC8(struct S_173CC8 *arg0, f32 f12) {
    s32 count = (s32)(arg0->f24 - arg0->f20);
    s32 i = 0;
    if (count > 0) {
        do {
            func_00269968(*(void **)((u8 *)*idx_at(arg0->f20, i) + 0x18), 1, 0.0f, f12);
            i++;
        } while (i < count);
    }
    {
        s32 count2 = (s32)(arg0->f18 - arg0->f14);
        if (count2 > 0) {
            i = 0;
            do {
                func_001782C0(*idx_at(arg0->f14, i), f12);
                i++;
            } while (i < count2);
        }
    }
}
