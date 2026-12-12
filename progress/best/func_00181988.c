extern void func_00181AB0(void *, s32);
extern void func_001822C0(void);
extern void *func_001E3820(s32, s32, void *);
extern s32 func_001E4280(void);
extern char D_0040E698[];
extern f32 sqrtf(f32) __attribute__((weakref("func_003F3E80")));

typedef struct {
    char pad0[0xC];
    s32 count;      /* +0x0C */
    char pad10[0x18 - 0x10];
    f32 radius;     /* +0x18 */
    char pad1C[0x24 - 0x1C];
    s32 enabled;    /* +0x24 */
    s32 list;       /* +0x28 */
} Obj;

void func_00181988(void *arg0_, void *arg1) {
    Obj *arg0 = (Obj *)arg0_;
    f32 sp0[3];
    s32 i;
    void *tmp;
    s32 ioff;
    void *obj;
    void *vec;
    f32 dx, dy, dz, dist;

    tmp = *(void **)((char *)arg1 + 0x50);
    sp0[0] = *(f32 *)((char *)tmp + 0x50);
    sp0[1] = *(f32 *)((char *)tmp + 0x54);
    sp0[2] = *(f32 *)((char *)tmp + 0x58);

    if (arg0->enabled != 0) func_001822C0();

    i = 0;
    ioff = 0;
    if (arg0->count > 0) {
        do {
            void *hit = func_001E3820(func_001E4280(), arg0->list + ioff, D_0040E698);
            if (hit != NULL) {
                obj = *(void **)((char *)hit + 8);
                vec = (char *)obj + 0xA8;
                dx = sp0[0] - *(f32 *)((char *)obj + 0xA8);
                dy = sp0[1] - *(f32 *)((char *)vec + 4);
                dz = sp0[2] - *(f32 *)((char *)vec + 8);
                dist = sqrtf(dx * dx + dy * dy + dz * dz);
                if (dist < arg0->radius) func_00181AB0(arg0, i);
            }
            i++;
            ioff += 4;
        } while (i < arg0->count);
    }
}
