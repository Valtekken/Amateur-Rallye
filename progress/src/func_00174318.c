extern void func_00178028(void *arg0);
extern void func_00267F60(void *arg0);
struct S_174318 { char pad14[0x14]; void **f14; void **f18; char pad1C[4]; void **f20; void **f24; };
static inline void **idx_at(void **p, s32 i) { return p + i; }
void func_00174318(struct S_174318 *arg0) {
    s32 count = (s32)(arg0->f18 - arg0->f14);
    s32 i = 0;
    if (count > 0) {
        do {
            func_00178028(*idx_at(arg0->f14, i));
            i++;
        } while (i < count);
    }
    {
        s32 count2 = (s32)(arg0->f24 - arg0->f20);
        if (count2 > 0) {
            i = 0;
            do {
                func_00267F60(*idx_at(arg0->f20, i));
                i++;
            } while (i < count2);
        }
    }
}
