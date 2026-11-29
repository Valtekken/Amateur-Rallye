extern u32 func_00152D28(void *, void *, u32);
extern void func_00175AD0(u32, s32);
extern void func_001C7D18(s32, s32, u32, u32, s32, s32);
extern u32 func_002B1FC0(s32, u32);
extern void func_002B2028(u32);
extern u32 func_003D2910(s32);
extern void *D_0040E618[];

typedef struct { s64 a, b, c, d, e, f; } __attribute__((packed)) Blk;
typedef struct { u32 unk0, unk4, unk8; } Vec;
#define DIV48(x) ((s32)((u32)(x) * 0xAAAAAAABu) >> 4)

void *func_001C6E68(Vec *arg0, Vec *arg1, s32 arg5) {
    u32 t21, t17, t8, t20, t7, n, p, v16, v19, v4;
    s32 t3;
    if (arg1 == arg0) return arg0;
    t21 = arg1->unk4;
    t17 = arg1->unk0;
    t8 = arg0->unk0;
    t20 = DIV48(t21 - t17);
    if ((u32)DIV48(arg0->unk8 - t8) >= t20) {
        t7 = DIV48(arg0->unk4 - t8);
        if ((u32)t7 >= t20) {
            v4 = t8;
            n = t20;
            while (n > 0) { *(Blk *)v4 = *(Blk *)(t8 + (t20 - n) * 0x30); v4 += 0x30; n--; }
            v16 = v4;
            while (v16 < arg0->unk4) { func_00175AD0(v16, 2); v16 += 0x30; }
            func_001C7D18(DIV48(arg0->unk4 - t8) * 0x30 + t17, t21, arg0->unk4, 0, t17, arg5);
        } else {
            n = DIV48((t7 * 0x30 + t17) - t17);
            while (n > 0) { *(Blk *)(t17 + (t7 * 0x30)) = *(Blk *)(t17 + (t7 * 0x30) - n * 0x30); n--; }
            func_001C7D18(DIV48(arg0->unk4 - t8) * 0x30 + t17, t21, arg0->unk4, 0, t17, arg5);
        }
    } else {
        if (t20 != 0) {
            u32 sz = t20 * 0x30;
            if (sz != 0) { v19 = func_002B1FC0(sz, t8); if (v19 == 0) v19 = func_003D2910(sz); }
            else if (D_0040E618[0] != 0) { v19 = (u32)D_0040E618[0]; D_0040E618[0] = *(void **)D_0040E618[0]; }
            else v19 = func_00152D28(0, D_0040E618, t8);
        } else v19 = 0;
        func_001C7D18(t17, t21, v19, 0, 0, 0);
        v16 = arg0->unk0;
        while (v16 < arg0->unk4) { func_00175AD0(v16, 2); v16 += 0x30; }
        t3 = DIV48(arg0->unk8 - arg0->unk0);
        if (t3 != 0) {
            if (t3 * 0x30 != 0) func_002B2028(arg0->unk0);
            else { *(void **)arg0->unk0 = D_0040E618[0]; D_0040E618[0] = (void *)arg0->unk0; }
        }
        arg0->unk0 = v19;
        arg0->unk8 = t20 * 0x30 + v19;
    }
    arg0->unk4 = arg0->unk0 + t20 * 0x30;
    return arg0;
}
