extern void func_001525D8(f32*, f32*, f32, f32);
extern void func_001D4040(void*, void*);
extern void func_001E33C8(s32, void*, s32);
extern s32 func_001E3598(s32, void*);
extern f32 func_001E3610(s32, void*);
extern void func_001E3D10(s32, void*, s32);
extern void func_001E3EC0(s32, void*, s32);
extern s32 func_001E4280(void);
extern void func_0021E4F0(s32);
extern void func_0021E740(s32, s32, s32);
extern void func_003FA310(void*, void*, s32);
extern s32 D_004267AC;
extern s32 D_004267B0;
extern u8 D_0044EC10[];
extern u8 D_0044F088[];
extern u8 D_0046FCF0[];
extern u8 D_0046FD18[];

typedef struct { u8 pad[0x20]; f32 m[12]; f32 v[4]; u8 pad2[0x4]; s32 f78; s32 f7C; s32 cnt; } Obj;

void func_00182BA0(u8 *a, s32 arg1) {
    s32 k;
    s32 t;
    s32 i;
    s32 n;
    u8 tmp[0x40];
    u8 key[0x40];
    s32 flag;

    if (*(s32 *)(a + 0x7C) != 0) { *(s32 *)(a + 0x7C) = *(s32 *)(a + 0x7C) - 1; return; }

    t = *(s32 *)(a + 0x78) < 3;
    n = *(s32 *)(a + 0x80);
    for (k = 0; k < n; k++) {
        func_003FA310(tmp, D_0046FD18, k);
        func_001D4040(key, tmp);
        func_001E3D10(func_001E4280(), key, t);
        func_001E33C8(func_001E4280(), key, 0);
        func_003FA310(tmp, D_0044F088, k);
        if (t) { s32 q = func_001E4280(); func_001D4040(key, tmp); func_001E3EC0(q, key, 2); }
        else { s32 q = func_001E4280(); func_001D4040(key, tmp); func_001E3EC0(q, key, 0); }
    }

    { s32 q = func_001E4280(); func_001D4040(key, D_0046FCF0); flag = func_001E3598(q, key); }

    if (flag) {
        u8 *o = *(u8 **)(a + 0x50);
        *(f32 *)(a + 0x8C) = 1.0f;
        *(u64 *)(o + 0x78) = (*(u64 *)(o + 0x78) & ~1ULL) | 1ULL;
        /* identity + translation matrix writes on o ... omitted approximations */
    } else {
        /* ... state machine approximated ... */
    }
}
