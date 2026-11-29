extern s32 func_001E4280(void);
extern void *func_001E3820(s32, void *, void *);
extern void *func_0021F4B0(void);
extern void *func_0021E9C0(void *, void *);
extern void func_001412F8(void *, f32 *, f32);

typedef struct {
    u8 pad[0x2C];
    f32 unk2C, unk30, unk34, unk38, unk3C;
} Obj;

void func_001414E8(Obj *arg0) {
    f32 sp[4];
    u8 *t;
    u8 *p, *q, *q2;
    f32 f20;
    f32 cur;
    void *h;

    t = (u8 *)func_001E3820(func_001E4280(), (u8 *)arg0 + 0x10, (u8 *)arg0 + 0x14);
    if (t == NULL) return;
    {
        u8 *u = *(u8 **)(t + 0xC);
        u8 *v = *(u8 **)(t + 8);
        u8 *a, *b, *c;

        *(volatile f32 *)&sp[3] = 1.0f; a = u + 0x54;
        *(volatile f32 *)&sp[2] = 1.0f; b = u + 0xFC;
        *(volatile f32 *)&sp[1] = 1.0f; c = u + 0xA8;
        *(volatile f32 *)&sp[0] = 1.0f;
        h = func_0021E9C0(func_0021F4B0(), (u8 *)arg0 + 0x18);
        if (h != NULL) {
            f20 = *(f32 *)(v + 0x108);
            if ((f20 - arg0->unk2C) > 0.001f) {
                func_001412F8(arg0, sp, f20);
                p = *(u8 **)((u8 *)h + 0x4C);
                q = p + 0x10;
                *(f32 *)(p + 0x10) = sp[0];
                *(f32 *)(q + 4) = sp[1];
                *(f32 *)(q + 8) = sp[2];
                *(f32 *)(q + 12) = sp[3];
                *(s32 *)(p + 0x88) = *(s32 *)(p + 0x88) + 1;
                q2 = *(u8 **)((u8 *)h + 0x4C);
                *(s64 *)(q2 + 0x78) = (*(s64 *)(q2 + 0x78) & ~(s64)4) | 4;
                arg0->unk2C = f20;
            }
        }
        h = func_0021E9C0(func_0021F4B0(), (u8 *)arg0 + 0x1C);
        if (h != NULL) {
            f20 = *(f32 *)(v + 0x104);
            if ((f20 - arg0->unk30) > 0.001f) {
                func_001412F8(arg0, sp, f20);
                p = *(u8 **)((u8 *)h + 0x4C);
                q = p + 0x10;
                *(f32 *)(p + 0x10) = sp[0];
                *(f32 *)(q + 4) = sp[1];
                *(f32 *)(q + 8) = sp[2];
                *(f32 *)(q + 12) = sp[3];
                *(s32 *)(p + 0x88) = *(s32 *)(p + 0x88) + 1;
                q2 = *(u8 **)((u8 *)h + 0x4C);
                *(s64 *)(q2 + 0x78) = (*(s64 *)(q2 + 0x78) & ~(s64)4) | 4;
                arg0->unk30 = f20;
            }
        }
        h = func_0021E9C0(func_0021F4B0(), (u8 *)arg0 + 0x20);
        if (h != NULL) {
            f20 = 0.0f;
            cur = *(f32 *)(a + 0x48);
            if (f20 < cur) f20 = cur;
            cur = *(f32 *)(u + 0x48);
            if (f20 < cur) f20 = cur;
            cur = *(f32 *)(b + 0x48);
            if (f20 < cur) f20 = cur;
            cur = *(f32 *)(c + 0x48);
            if (f20 < cur) f20 = cur;
            if ((f20 - arg0->unk34) > 0.001f) {
                func_001412F8(arg0, sp, f20);
                p = *(u8 **)((u8 *)h + 0x4C);
                q = p + 0x10;
                *(f32 *)(p + 0x10) = sp[0];
                *(f32 *)(q + 4) = sp[1];
                *(f32 *)(q + 8) = sp[2];
                *(f32 *)(q + 12) = sp[3];
                *(s32 *)(p + 0x88) = *(s32 *)(p + 0x88) + 1;
                q2 = *(u8 **)((u8 *)h + 0x4C);
                *(s64 *)(q2 + 0x78) = (*(s64 *)(q2 + 0x78) & ~(s64)4) | 4;
                arg0->unk34 = f20;
            }
        }
        h = func_0021E9C0(func_0021F4B0(), (u8 *)arg0 + 0x28);
        if (h != NULL) {
            f20 = 0.0f;
            cur = *(f32 *)(a + 0x4C);
            if (f20 < cur) f20 = cur;
            cur = *(f32 *)(u + 0x4C);
            if (f20 < cur) f20 = cur;
            cur = *(f32 *)(b + 0x4C);
            if (f20 < cur) f20 = cur;
            cur = *(f32 *)(c + 0x4C);
            if (f20 < cur) f20 = cur;
            if ((f20 - arg0->unk38) > 0.001f) {
                func_001412F8(arg0, sp, f20);
                p = *(u8 **)((u8 *)h + 0x4C);
                q = p + 0x10;
                *(f32 *)(p + 0x10) = sp[0];
                *(f32 *)(q + 4) = sp[1];
                *(f32 *)(q + 8) = sp[2];
                *(f32 *)(q + 12) = sp[3];
                *(s32 *)(p + 0x88) = *(s32 *)(p + 0x88) + 1;
                q2 = *(u8 **)((u8 *)h + 0x4C);
                *(s64 *)(q2 + 0x78) = (*(s64 *)(q2 + 0x78) & ~(s64)4) | 4;
                arg0->unk38 = f20;
            }
        }
        h = func_0021E9C0(func_0021F4B0(), (u8 *)arg0 + 0x24);
        if (h != NULL) {
            f20 = *(f32 *)(v + 0x10C);
            if ((f20 - arg0->unk3C) > 0.001f) {
                func_001412F8(arg0, sp, f20);
                p = *(u8 **)((u8 *)h + 0x4C);
                q = p + 0x10;
                *(f32 *)(p + 0x10) = sp[0];
                *(f32 *)(q + 4) = sp[1];
                *(f32 *)(q + 8) = sp[2];
                *(f32 *)(q + 12) = sp[3];
                *(s32 *)(p + 0x88) = *(s32 *)(p + 0x88) + 1;
                q2 = *(u8 **)((u8 *)h + 0x4C);
                *(s64 *)(q2 + 0x78) = (*(s64 *)(q2 + 0x78) & ~(s64)4) | 4;
            }
        }
    }
}
