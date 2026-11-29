extern void *func_001E3820(s32, void *, void *);
extern void func_001AE870(void *, s32, f32);
extern void *func_001AD740(f32 *, void *, f32);
extern void *func_001AE0B0(void *, void *, void *);
extern void *func_001AE278(void *, void *, void *);
extern void *func_001AE718(void *, void *, void *, void *);
extern f32 func_001AE740(void *, void *, void *, void *);
extern void func_001AE7F0(void *);
extern void **func_00201350(void);
extern void func_001CB748(void *, void *, void *, void *);
extern u8 D_0040E698[8];

typedef struct { f32 x, y, z; } S_vec3;
typedef struct { u8 pad[0x50]; S_vec3 *unk_50; } S_arg1;
typedef struct { struct { f32 x, y, z; } *next; f32 x, y, z; } S_node;
typedef struct {
    u8 pad_00[0x28]; s32 unk_28, unk_2C, unk_30; u8 pad_34[4];
    f32 unk_38; u8 pad_3C[4]; f32 unk_40, unk_44; u8 pad_48[8];
    f32 unk_50; s32 unk_54, unk_58; u8 pad_5C[4];
    void *unk_60; f32 unk_64, unk_68, unk_6C; void *unk_70;
    s32 unk_74; u8 pad_78[4]; void *unk_7C; s32 unk_80; u8 pad_84[4];
    s32 unk_88; f32 unk_8C, unk_90, unk_94, unk_98, unk_9C, unk_A0;
    s32 unk_A4, unk_A8, unk_AC; f32 unk_B0, unk_B4, unk_B8, unk_BC;
    f32 unk_C0, unk_C4, unk_C8, unk_CC, unk_D0, unk_D4, unk_D8, unk_DC;
    f32 unk_E0, unk_E4, unk_E8, unk_EC, unk_F0, unk_F4, unk_F8, unk_FC;
    f32 unk_100, unk_104, unk_108, unk_10C; void *unk_110;
    f32 unk_114, unk_118; s32 unk_11C, unk_120, unk_124, unk_128, unk_12C;
    s32 unk_130, unk_134, unk_138, unk_13C, unk_140, unk_144, unk_148;
    s32 unk_150, unk_154; f32 unk_158; void *unk_15C; f32 unk_160, unk_164;
} S_arg0;

void func_001AAA80(S_arg0 *a0, S_arg1 *a1) {
    void *v2;
    f32 sp0, sp4, sp8, sp10;
    S_node *n;
    S_vec3 *v3;
    f32 t_f5;
    f32 sp20, sp28, sp24, sp48;
    void *t16_2, *t17_2;
    s32 t5_2;
    f32 t_f1_3;
    s32 t5;
    f32 tmp[3];

    v2 = func_001E3820(func_001E4280(), (void *)((u8 *)a0 + 0x5C), D_0040E698);
    if (v2 != NULL) {
        n = ((S_node *)v2)->next;
        v3 = a1->unk_50;
        sp0 = n->x;
        t5 = a0->unk_2C;
        sp4 = n->y;
        sp8 = n->z;
        sp10 = v3->x;
        sp4 = sp0 - sp10;
        if (t5 != 0) {
            func_001AE870(a0, t5, sp4 * sp4);
        }
    }
    if (a0->unk_60 != NULL) {
        func_001AD740(tmp, a0, a0->unk_68);
        sp0 = tmp[0]; sp4 = tmp[1]; sp8 = tmp[2];
        a0->unk_E0 = sp0;
        a0->unk_E4 = sp4;
        func_001AE0B0((void *)((u8 *)a0 + 0xEC), a0, (void *)((u8 *)a0 + 0xE0));
        a0->unk_E8 = sp8;
        a0->unk_EC = sp0;
        a0->unk_F0 = sp4;
        func_001AE278((void *)((u8 *)a0 + 0xF8), a0, (void *)((u8 *)a0 + 0xEC));
        a0->unk_F4 = sp8;
        a0->unk_F8 = sp0;
        a0->unk_FC = sp4;
        func_001AE718((void *)((u8 *)a0 + 0x104), a0, (void *)((u8 *)a0 + 0xEC), (void *)((u8 *)a0 + 0xF8));
        a0->unk_100 = sp8;
        a0->unk_104 = sp0;
        a0->unk_108 = sp4;
        a0->unk_10C = sp8;
        a0->unk_B0 = sp0;
        a0->unk_B4 = sp4;
        a0->unk_B8 = sp8;
        a0->unk_BC = sp0;
        a0->unk_C0 = sp4;
        a0->unk_C4 = sp8;
        a0->unk_C8 = sp0;
        a0->unk_CC = sp4;
        a0->unk_D0 = sp8;
        a0->unk_D4 = sp0;
        a0->unk_D8 = sp4;
        a0->unk_DC = sp8;
        {
            f32 ret = func_001AE740(a0, v2, (void *)((u8 *)a0 + 0xBC), (void *)((u8 *)a0 + 0xC8));
            a0->unk_DC = ret;
        }
        if (a0->unk_120 != 0) {
            func_001AE7F0(a0);
        }
    }
    t16_2 = *func_00201350();
    t17_2 = (void *)((u8 *)t16_2 + 0x90);
    func_001AD740((f32 *)((u8 *)a0 + 0x40), a0, a0->unk_68 + a0->unk_160);
    t_f5 = a0->unk_158;
    v3 = a1->unk_50;
    sp20 = v3->x + 0.0f;
    sp28 = v3->y + 0.0f;
    sp24 = v3->z + t_f5;
    sp48 = 0.0f;
    func_001CB748(&sp20, (void *)((u8 *)a0 + 0x40), &sp48, t17_2);
    t5_2 = (0xBFFFFFFF * 4) | 3;
    *(f32 *)((u8 *)t16_2 + 0xB0) = -*(f32 *)((u8 *)t16_2 + 0xB0);
    *(f32 *)((u8 *)t16_2 + 0xB4) = -*(f32 *)((u8 *)t16_2 + 0xB4);
    *(f32 *)((u8 *)t16_2 + 0xB8) = -*(f32 *)((u8 *)t16_2 + 0xB8);
    *(f32 *)((u8 *)t16_2 + 0x90) = -*(f32 *)((u8 *)t16_2 + 0x90);
    *(f32 *)((u8 *)t17_2 + 4) = -*(f32 *)((u8 *)t17_2 + 4);
    *(f32 *)((u8 *)t17_2 + 8) = -*(f32 *)((u8 *)t17_2 + 8);
    *(u64 *)((u8 *)a1->unk_50 + 0x70) = (s64)(*(u64 *)((u8 *)a1->unk_50 + 0x70) & t5_2);
    func_001AADF0(a0, t5_2);
    func_001AB0F8(a0);
    func_001AB3F8(a0, a0->unk_124 == 0);
    t_f1_3 = a0->unk_164;
    if ((t_f1_3 < a0->unk_68) && (a0->unk_120 == 1)) {
        a0->unk_68 = t_f1_3;
    }
}
