typedef unsigned char u8; typedef signed int s32; typedef float f32;

extern void *func_001D6DF8(s32, s32);
extern s32 func_001D6E40(void);
extern void func_002CBBB8(void *, f32, f32, f32);
extern void func_002CBC38(void *, f32, f32, f32);
extern void func_002CBD30(void *, f32, f32, f32);
extern void func_002CBE78(void *, void *);
extern f32 func_003F3978(f32, f32);
extern f32 D_00479C98;

#define S(o) (*(s32*)((u8*)self+(o)))
#define F(o) (*(f32*)((u8*)self+(o)))
#define P(o) (*(void**)((u8*)self+(o)))
#define SUB(o) ((u8*)P(o))
#define SS(o,f) (*(s32*)(SUB(o)+(f)))

#define VT(r) (*(u8***)(r))
#define CALL14(r,arg) ( (*(s32(**)(void*,s32))(VT(r)+0x14))((u8*)(r)+*(s16*)(VT(r)+0x10), (arg)) )
#define CALL34(r)     ( (*(s32(**)(void*))(VT(r)+0x34))((u8*)(r)+*(s16*)(VT(r)+0x30)) )
#define CALL1C(r)     ( (*(s32(**)(void*))(VT(r)+0x1C))((u8*)(r)+*(s16*)(VT(r)+0x18)) )
#define CALL24(r)     ( (*(s32(**)(void*))(VT(r)+0x24))((u8*)(r)+*(s16*)(VT(r)+0x20)) )
#define CALL2C(r)     ( (*(s32(**)(void*))(VT(r)+0x2C))((u8*)(r)+*(s16*)(VT(r)+0x28)) )
#define CALL3C(r,a,b) ( (*(f32(**)(void*,s32,s32))(VT(r)+0x3C))((u8*)(r)+*(s16*)(VT(r)+0x38), (a), (b)) )

void func_002CB560(void *self) {
    void *r;
    void *t5;
    s32 cond;
    f32 v;

    F(0xE8) = D_00479C98;
    r = func_001D6DF8(func_001D6E40(), 0);
    t5 = func_001D6DF8(func_001D6E40(), 1);
    if (S(0x10C) < 0x190) S(0x10C) = S(0x10C) + 1;
    if (SS(4,0xC) != 0) r = t5;

    cond = (S(0xAC) != -1) && (CALL14(r, S(0xAC)) != 0);
    if (!cond) cond = (S(0xA4) != 0) && (CALL34(r) != 0);
    if (cond) {
        if (S(0x70) == 0) { SS(4,0x2C) = 1; }
        S(0x70) = 1;
    } else {
        SS(4,0x2C) = 0;
        S(0x70) = 0;
    }
    SS(4,0x34) = S(0x70);

    cond = (S(0xB0) != -1) && (CALL14(r, S(0xB0)) != 0);
    if (!cond) cond = (S(0xA4) != 0) && (CALL1C(r) != 0);
    SS(4,0x30) = cond ? 1 : 0;

    cond = (S(0xB8) != -1) && (CALL14(r, S(0xB8)) != 0);
    SS(4,0x3C) = cond ? 1 : 0;
    cond = (S(0xB4) != -1) && (CALL14(r, S(0xB4)) != 0);
    SS(4,0x48) = cond ? 1 : 0;
    cond = CALL14(r, 0xB) != 0;
    SS(4,0xA8) = cond ? 1 : 0;
    SS(4,0x44) = 0;

    if ((*(s32*)((u8*)r + 4) ^ 1) != 0) S(0xC) = 0;
    else if (S(0x10C) < 0x1F) S(0xC) = 0;
    else S(0xC) = S(0xC) + 1;
    SS(4,0x4C) = (S(0xC) < 8) ? 1 : 0;

    cond = (S(0xBC) != -1) && (CALL14(r, S(0xBC)) != 0);
    S(0x88) = cond ? 1 : 0;

    if (S(0xA0) != 0) {
        s32 a = (S(0xA8) != 0) ? 1 : 3;
        v = CALL3C(r, a, 3);
        if (v > 0.0f) v = 0.0f;
        if (S(0x88) != 0) func_002CBBB8(self, 1.0f, F(0x60), F(0x64));
        else func_002CBBB8(self, -v, F(0x58), F(0x5C));
    } else {
        v = 0.0f;
        if (S(0x88) == 1) v = 1.0f;
        func_002CBBB8(self, v, F(0x60), F(0x64));
    }
    *(f32*)(SUB(4)+0x1C) = F(0xE0);

    cond = (S(0xC0) != -1) && (CALL14(r, S(0xC0)) != 0);
    S(0x80) = cond ? 1 : 0;

    if (S(0x9C) != 0) {
        s32 a = (S(0xA8) != 0) ? 1 : 3;
        v = CALL3C(r, a, 3);
        if (v < F(0x104) + 0.0f) v = 0.0f;
        if (S(0x80) != 0) func_002CBC38(self, 1.0f, F(0x48), F(0x4C));
        else func_002CBC38(self, v, F(0x40), F(0x44));
    } else {
        v = 0.0f;
        if (S(0x80) == 1) v = 1.0f;
        func_002CBC38(self, v, F(0x48), F(0x4C));
    }
    *(f32*)(SUB(4)+0x24) = F(0xD8);

    cond = (S(0xC4) != -1) && (CALL14(r, S(0xC4)) != 0);
    S(0x84) = cond ? 1 : 0;
    *(f32*)(SUB(4)+0x28) = (S(0x84) != 0) ? 1.0f : 0.0f;

    S(0x78) = CALL24(r) != 0 ? 1 : 0;
    S(0x7C) = CALL2C(r) != 0 ? 1 : 0;

    {
        s32 a = (S(0xA8) != 0) ? 2 : 0;
        f32 t = -CALL3C(r, a, 0);
        f32 f2 = F(0x104);
        f32 f3;
        s32 var2 = -1;
        f3 = t < 0.0f ? -t : t;
        if (f3 < f2) {
            v = 0.0f;
        } else {
            if (t > 0.0f) var2 = 1;
            v = ((f32)var2 * (f3 - f2)) / (1.0f - f2);
        }
        if (v < 0.0f) v = -func_003F3978(-v, F(0xE4));
        else if (v > 0.0f) v = func_003F3978(v, F(0xE4));

        if (S(0x78) == 0) {
            if (S(0x7C) == 0) func_002CBD30(self, v, F(0x14), F(0x18));
            else func_002CBD30(self, -1.0f, F(0x1C), F(0x20));
        } else {
            func_002CBD30(self, 1.0f, F(0x1C), F(0x20));
        }
    }
    *(f32*)(SUB(4)+0x20) = F(0xD4);

    if (S(0x94) != 0) func_002CBE78(self, r);
}
