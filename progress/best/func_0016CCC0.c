extern void func_001D4040(void *, const char *);
extern s32 func_001E3598(s32, void *);
extern f32 func_001E3610(s32, void *);
extern s32 func_001E3650(s32, void *);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E4280(void);
extern void func_003FA310(void *, const char *, s32);

extern char D_0040E710[];
extern char D_0040E728[];
extern char D_0040E730[];
extern char D_0040E738[];
extern char D_0040E740[];
extern char D_0044F0B8[];
extern char D_0044FAA0[];
extern char D_0044FAB0[];
extern char D_0044FAC8[];
extern char D_0044FAE8[];
extern char D_0044FB08[];
extern char D_0044FB20[];

typedef f32 (*F15ACE0)(f32, f32, f32);

void func_0016CCC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    struct { char r0[0x10]; char sp10[0x20]; char sp30[0x10]; char sp40[0x10]; char sp50[0x10]; } L;
    f32 f20;
    s32 t;
    s32 t2;
    s32 clamped;
    s32 r;
    s32 max;

    *(s32 *)((u8 *)arg0 + 0x38) = arg3;
    *(s32 *)((u8 *)arg0 + 0x34) = arg4;

    t = func_001E4280();
    func_001D4040(&L, D_0044FAA0);
    t2 = func_001E3598(t, &L);
    *(s32 *)((u8 *)arg0 + 0x10) = t2;

    if (arg1 != -1 && t2 != 0) {
        func_003FA310(L.sp10, D_0044F0B8, arg2);
        func_001D4040(arg0, L.sp10);
        func_003FA310(L.sp10, D_0044FAB0, arg2);
        func_001D4040((u8 *)arg0 + 0x0C, L.sp10);
        func_003FA310(L.sp10, D_0044FAB0, arg1);
        func_001D4040((u8 *)arg0 + 0x08, L.sp10);

        f20 = func_001E3610(func_001E4280(), D_0040E710);
        *(f32 *)((u8 *)arg0 + 0x1C) = func_001E3610(func_001E4280(), D_0040E728) / f20;
        *(f32 *)((u8 *)arg0 + 0x20) = func_001E3610(func_001E4280(), D_0040E730) / f20;
        *(f32 *)((u8 *)arg0 + 0x24) = func_001E3610(func_001E4280(), D_0040E738) / f20;
        *(f32 *)((u8 *)arg0 + 0x28) = func_001E3610(func_001E4280(), D_0040E740) / f20;

        func_003FA310(L.sp10, D_0044FAC8, arg2);
        func_001D4040(&L, L.sp10);
        func_003FA310(L.sp10, D_0044FAE8, arg2);
        func_001D4040(L.sp30, L.sp10);

        if (func_001E38C8(func_001E4280(), &L) != 0) {
            f32 f0 = func_001E3610(func_001E4280(), &L);
            *(f32 *)((u8 *)arg0 + 0x2C) = ((F15ACE0)func_0015ACE0)(f0, 0.0f, 1.0f);
        }
        if (func_001E38C8(func_001E4280(), L.sp30) != 0) {
            f32 f0 = func_001E3610(func_001E4280(), L.sp30);
            *(f32 *)((u8 *)arg0 + 0x30) = ((F15ACE0)func_0015ACE0)(f0, 0.0f, 1.0f);
        }

        func_003FA310(L.sp10, D_0044FB08, arg2);
        func_001D4040(L.sp40, L.sp10);
        func_003FA310(L.sp10, D_0044FB20, arg2);
        func_001D4040(L.sp50, L.sp10);

        max = 0x50;
        if (func_001E38C8(func_001E4280(), L.sp40) != 0) {
            r = func_001E3650(func_001E4280(), L.sp40);
            clamped = (s32)(f32)r;
            if (clamped < 0) {
                clamped = 0;
            } else if (max < clamped) {
                clamped = max;
            }
            *(f32 *)((u8 *)arg0 + 0x2C) = (f32)clamped / 100.0f;
        }
        if (func_001E38C8(func_001E4280(), L.sp50) != 0) {
            r = func_001E3650(func_001E4280(), L.sp50);
            clamped = (s32)(f32)r;
            if (clamped < 0) {
                clamped = 0;
            } else if (max < clamped) {
                clamped = max;
            }
            *(f32 *)((u8 *)arg0 + 0x30) = (f32)clamped / 100.0f;
        }

        *(f32 *)((u8 *)arg0 + 0x30) = *(f32 *)((u8 *)arg0 + 0x30) * 10.0f;
        *(f32 *)((u8 *)arg0 + 0x2C) = *(f32 *)((u8 *)arg0 + 0x2C) * 10.0f;
    }
}
