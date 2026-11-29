extern void func_00216048(void *, s32, s32, void *, void *);
extern void func_00216378(s32, s32);
extern void func_002164D0(void *, u32);
extern void **D_00426428;

typedef struct { u8 b[0x50]; } Rec;

#define S32(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F32(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_002167B8(void *arg0, u32 arg1, u32 arg2) {
    u8 sp[0x50];
    u8 *base = (u8 *)arg0;
    u8 *r;
    u32 i;
    s32 slot;
    void *obj;
    void **vt;
    s32 (*call)(void *, s32, void *, void **);

    func_00216378(0, 0);
    for (i = arg1; i < arg2; i += 0x50) {
        r = base + i;
        obj = D_00426428;
        vt = *(void ***)obj;
        slot = *(s16 *)((u8 *)vt + 8);
        call = *(s32 (**)(void *, s32, void *, void **))((u8 *)vt + 0xC);
        if (call((u8 *)obj + slot, i, arg0, &obj) != 0) {
            S32(sp, 0) = S32(r, 0);
            S32(sp, 4) = S32(r, 4);
            F32(sp, 0x10) = F32(r, 0x10);
            F32(sp, 0x14) = F32(r, 0x14);
            F32(sp, 0x18) = F32(r, 0x18);
            F32(sp, 0x1C) = F32(r, 0x1C);
            F32(sp, 0x20) = F32(r, 0x20);
            F32(sp, 0x24) = F32(r, 0x24);
            F32(sp, 0x28) = F32(r, 0x28);
            F32(sp, 0x2C) = F32(r, 0x2C);
            F32(sp, 0x30) = F32(r, 0x30);
            F32(sp, 0x34) = F32(r, 0x34);
            F32(sp, 0x38) = F32(r, 0x38);
            F32(sp, 0x3C) = F32(r, 0x3C);
            F32(sp, 0x40) = F32(r, 0x40);
            F32(sp, 0x44) = F32(r, 0x44);
            F32(sp, 0x48) = F32(r, 0x48);
            S32(r, 0) = S32(base, 0);
            S32(r, 4) = S32(base, 4);
            F32(r, 0x10) = F32(base, 0x10);
            F32(r, 0x14) = F32(base + 0x10, 4);
            F32(r, 0x18) = F32(base + 0x10, 8);
            F32(r, 0x1C) = F32(base + 0x10, 0xC);
            F32(r, 0x20) = F32(base, 0x20);
            F32(r, 0x24) = F32(base + 0x20, 4);
            F32(r, 0x28) = F32(base + 0x20, 8);
            F32(r, 0x2C) = F32(base + 0x20, 0xC);
            F32(r, 0x30) = F32(base, 0x30);
            F32(r, 0x34) = F32(base + 0x30, 4);
            F32(r, 0x38) = F32(base + 0x30, 8);
            F32(r, 0x3C) = F32(base + 0x30, 0xC);
            F32(r, 0x40) = F32(base, 0x40);
            F32(r, 0x44) = F32(base + 0x40, 4);
            F32(r, 0x48) = F32(base + 0x40, 8);
            F32(r, 0x4C) = F32(base + 0x40, 0xC);
            func_00216048(arg0, 0, (i - (u32)arg0) >> 4, sp, base + 0x40);
        }
    }
    func_002164D0(arg0, arg1);
}
