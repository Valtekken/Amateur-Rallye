extern s32 func_001FDE60(void);
extern void *func_001FDBA8(s32, void *);
extern void func_003F9698(void *);
extern void func_0021E4F0(s32);
extern s32 func_001E4280(void);
extern s32 func_001E3820(s32, s32, void *);
extern s32 func_001E3650(s32, s32);
extern s32 func_001E3598(s32, s32);
extern void func_001E3EC0(s32, s32, s32);
extern void func_001E3E90(s32, s32, f32);
extern void func_003F94D0(void *, s32, s32);
extern void func_001C88A0(void *, void *, s32, void *);
extern void func_001C8FF0(s32, s32, s32, s32);
extern void func_001C9320(s32, s32);
extern void func_0015ACE0(f32, f32, f32);
extern char D_0040E818[];
extern char D_0040E698[];
extern const char D_0046F948[];

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    u8 pad14[4];
    void *unk18;
    s32 *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 *unk44;
} Obj;

void func_0017FE78(Obj *arg0, s32 arg1) {
    void *p;
    s32 i;
    s32 count;
    s32 max;

    p = func_001FDBA8(func_001FDE60(), D_0040E818);
    arg0->unk18 = p;
    if (p == 0) {
        func_003F9698((void *)D_0046F948);
        func_0021E4F0(arg1);
        return;
    }

    arg0->unk3C = arg0->unk3C + 1;

    /* vector-like adjustment on unkC/unk10 */
    {
        s32 begin = arg0->unkC;
        s32 end = arg0->unk10;
        s32 cur = begin;
        s32 diff = end - begin;
        if ((u32)begin < (u32)end) {
            cur = begin + 8;
            while ((u32)cur < (u32)end) {
                cur += 8;
            }
        }
        arg0->unk10 = end - diff + (begin - begin); /* placeholder */
    }

    /* not complete */
    (void)func_003F94D0;
    (void)func_001C88A0;
    (void)func_001C8FF0;
    (void)func_001C9320;
    (void)func_001E3820;
    (void)func_001E3650;
    (void)func_001E3598;
    (void)func_001E3EC0;
    (void)func_001E3E90;
    (void)func_0015ACE0;
}
