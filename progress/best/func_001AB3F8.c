extern void *D_004262B0;
extern const char D_004712D8[];
extern const char D_00472AE8[];
extern const char D_00472B00[];
extern const char D_00472B10[];
extern const char D_00472B20[];
extern const char D_00472B30[];
extern const char D_00472B40[];
extern const char D_00472B58[];
extern const char D_00472B68[];

extern void *D_002AD408(s32 size);
extern void *func_00205BF8(void *ptr);
extern void func_0021E540(void *a, void *b);
extern void func_002060F8(void *a);
extern void func_002062A8(void *a, void *b);
extern void func_002063A0(void *a, void *b);
extern void func_00206338(void *a, void *b);
extern s32 func_002AD350(f32 val);
extern void func_003FA310(void *a, const char *fmt, s32 val, ...);
extern s32 func_001D4010(s32 *a);
extern void func_001D4040(s32 *dst, s32 src);
extern void func_001E3700(s32 a, void *b);
extern s32 func_001E4280(void);
extern void func_001D4810(void *a, void *b);
extern s32 func_001D65A0(void *a, void *b, void *c, void *d, void *e, void *f);
extern void func_001D6588(void *a, s32 b);
extern void **func_00201350(void);

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    void *vtable;
    u8 unk_04[0xC];
    s32 unk10;
    u16 unk14;
    u8 unk16[0xA];
    Vec4 unk20;
    Vec4 unk30;
    Vec4 unk40;
    Vec4 unk50;
    Vec4 unk10_2;
    u8 unk60[0x28];
    s32 unk88;
} Obj21_15C_4C;

typedef struct {
    u8 unk_00[0x4C];
    Obj21_15C_4C *unk_4C;
} Obj21_15C;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x4];
    f32 unk_38;
    u8 unk_3C[0x4];
    f32 unk_40;
    f32 unk_44;
    u8 unk_48[0x8];
    f32 unk_50;
    s32 unk_54;
    s32 unk_58;
    u8 unk_5C[0x4];
    void *unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    void *unk_70;
    s32 unk_74;
    u8 unk_78[0x4];
    void *unk_7C;
    s32 unk_80;
    u8 unk_84[0x4];
    s32 unk_88;
    f32 unk_8C;
    f32 unk_90;
    f32 unk_94;
    f32 unk_98;
    f32 unk_9C;
    f32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    s32 unk_AC;
    f32 unk_B0;
    f32 unk_B4;
    f32 unk_B8;
    f32 unk_BC;
    f32 unk_C0;
    f32 unk_C4;
    f32 unk_C8;
    f32 unk_CC;
    f32 unk_D0;
    f32 unk_D4;
    f32 unk_D8;
    f32 unk_DC;
    f32 unk_E0;
    f32 unk_E4;
    f32 unk_E8;
    f32 unk_EC;
    f32 unk_F0;
    f32 unk_F4;
    f32 unk_F8;
    f32 unk_FC;
    f32 unk_100;
    f32 unk_104;
    f32 unk_108;
    f32 unk_10C;
    void *unk_110;
    f32 unk_114;
    f32 unk_118;
    s32 unk_11C;
    s32 unk_120;
    s32 unk_124;
    s32 unk_128;
    s32 unk_12C;
    s32 unk_130;
    s32 unk_134;
    s32 unk_138;
    s32 unk_13C;
    s32 unk_140;
    s32 unk_144;
    s32 unk_148;
    s32 unk_14C;
    s32 unk_150;
    s32 unk_154;
    f32 unk_158;
    Obj21_15C *unk_15C;
    f32 unk_160;
    f32 unk_164;
} Arg0;

void func_001AB3F8(Arg0 *arg0, s32 arg1) {
    Obj21_15C_4C *var_21;
    Vec4 m0, m1, m2, m3;
    Vec4 m4, m5, m6, m7;
    f32 f20_val = 0.0f;
    f32 f21_val = 1.0f;
    f32 f22_val = 50.0f;
    f32 f2_val = 0.5f;
    void *sp160;
    s32 temp_17;
    s32 temp_2;
    void **temp_ret;
    void *vtable;
    s32 val;
    
    // Exact stack frame of 0x200
    volatile char stack_pad[0x200];
    
    // Save arguments to locals to match register usage
    Arg0 *arg0_saved = arg0;
    s32 arg1_saved = arg1;
    
    var_21 = arg0_saved->unk_15C->unk_4C;
    if (var_21 == NULL) {
        var_21 = func_00205BF8(D_002AD408(0x90));
        func_0021E540(arg0_saved->unk_15C, var_21);
    } else {
        func_002060F8(var_21);
    }

    if (arg1_saved != 0) {
        // Matrix initialization matching assembly exactly
        // sp+0x140 area
        m0.x = f21_val; m0.y = f20_val; m0.z = f20_val; m0.w = f20_val;
        m1.x = f20_val; m1.y = f21_val; m1.z = f20_val; m1.w = f20_val;
        m2.x = f20_val; m2.y = f20_val; m2.z = f21_val; m2.w = f20_val;
        m3.x = f21_val; m3.y = f2_val;   m3.z = f21_val; m3.w = f21_val;
        
        m4.x = f22_val; m4.y = 400.0f;   m4.z = f20_val; m4.w = f20_val;
        m5.x = f22_val; m5.y = 375.0f;   m5.z = f20_val; m5.w = f20_val;
        m6.x = f22_val; m6.y = 350.0f;   m6.z = f20_val; m6.w = f20_val;
        m7.x = f22_val; m7.y = 325.0f;   m7.z = f20_val; m7.w = f20_val;
        
        var_21->unk20 = m0;
        var_21->unk30 = m1;
        var_21->unk40 = m2;
        var_21->unk10_2 = m3;
        var_21->unk50 = m4;

        var_21->unk88++;

        temp_2 = func_001D65A0(D_004262B0, var_21, (u8*)var_21 + 0x30, (u8*)var_21 + 0x40, (u8*)var_21 + 0x50, (u8*)var_21 + 0x10);

        m0.x = f20_val;
        func_001D4810(&m0, (void*)D_00472AE8);
        func_002062A8(var_21, &m0);

        m0.x = f22_val; m0.y = 400.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        m0.x = f21_val; m0.y = f21_val; m0.z = f21_val; m0.w = f21_val;
        func_00206338(var_21, &m0);

        func_003FA310(&sp160, D_00472B00, func_002AD350(arg0_saved->unk_68));
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        m0.x = f22_val; m0.y = 375.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        func_003FA310(&sp160, D_00472B10, func_002AD350(arg0_saved->unk_64));
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        m0.x = f22_val; m0.y = 350.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        func_003FA310(&sp160, D_00472B20, func_002AD350(arg0_saved->unk_160));
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        m0.x = f22_val; m0.y = 325.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        func_003FA310(&sp160, D_00472B30, func_002AD350(arg0_saved->unk_158));
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        m0.x = f22_val; m0.y = 300.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        temp_ret = func_00201350();
        m0.x = ((f32*)temp_ret)[0xC0/4];
        m0.y = ((f32*)temp_ret)[0xC4/4];
        m0.z = ((f32*)temp_ret)[0xC8/4];
        func_003FA310(&sp160, D_00472B40, (s32)m0.x, (s32)m0.y, (s32)m0.z);
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        m0.x = f22_val; m0.y = 275.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        temp_17 = func_001E4280();
        func_001D4040((s32*)&m0, (s32)D_004712D8);
        func_001E3700(temp_17, &m0);
        val = func_001D4010((s32*)&m0);
        func_003FA310(&sp160, D_00472B58, val);
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        m0.x = f22_val; m0.y = 250.0f; m0.z = f20_val; m0.w = f20_val;
        func_002063A0(var_21, &m0);

        func_003FA310(&sp160, D_00472B68, func_002AD350(arg0_saved->unk_164));
        vtable = var_21->vtable;
        ((void(*)(void*, void*))(*(u32*)((u8*)vtable + 0x14)))(var_21 + (*(u16*)((u8*)vtable + 0x10)), &sp160);

        func_001D6588(D_004262B0, temp_2);
    }
}
