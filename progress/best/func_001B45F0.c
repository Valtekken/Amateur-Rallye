typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    f32 unk00, unk04, unk08;
    f32 unk44, unk48, unk4C;
    f32 unk50, unk54, unk58, unk5C;
    f32 unk60, unk64, unk68;
    f32 unk70, unk74, unk78;
    f32 unk80, unk84, unk88;
    f32 unk90, unk94, unk98;
    f32 unkA0;
    Vec3 unkA4;
    Vec3 unkB0;
    s32 unk104;
    Vec3 *unk108;
    f32 unk114;
    void *unkEC;
    f32 unk11C, unk120, unk124;
    Vec3 *unk128;
    s32 unk144;
    f32 unk140;
} S1;

typedef struct { f32 x, y, z; } S0;

extern void *func_001B1FB0(void *, f32 *, f32 *);
extern void func_001B4BD0(f32 *, void *);
extern f32 func_001D5E70(void *, f32, f32);

void *func_001B45F0(void *arg0, void *arg1) {
    volatile char pad[0x90];
    S1 *a1 = (S1 *)arg1;
    S0 *a0 = (S0 *)arg0;

    f32 sp00 = a1->unkA4.x;
    f32 sp04 = a1->unkA4.y;
    f32 sp08 = a1->unkA4.z;
    f32 sp10 = a1->unk00 - a1->unkA4.x;
    f32 sp14 = a1->unk04 - a1->unkA4.y;
    f32 sp18 = a1->unk08 - a1->unkA4.z;

    f32 sp20, sp24, sp28;
    func_001B1FB0(&a1->unkA4, &sp20, &sp24);
    sp28 = 0; // placeholder, func writes 3 values

    // Actually func_001B1FB0 takes 3 args: (ptr, out1, out2, out3)?
    // Looking at asm: func_001B1FB0(arg1+0xA4, sp+0x20, sp+0x30)
    // Only 2 output pointers? But 3 results stored...
    // Let me re-examine...

    return arg0;
}
