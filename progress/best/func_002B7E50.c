extern s32 func_002BD428(s32, s32, s32);
extern s32 func_002BD7F0(s32, void *, s32, s32, void *, s32);
extern s32 func_002BDB28(void);
extern void func_003F931C(void *, void *, s32);

typedef struct { char pad[0x800]; s32 unk800, unk804, unk808, unk80C; void *unk810; } Pool;
extern Pool D_00496000;
typedef struct { s32 unk0, pad1, unk8; void *unkC; s32 unk10; } Src;

s32 func_002B7E50(void *unused, Src *arg1, void *arg2, s32 arg3) {
    s32 sp[4];
    s32 ret = 0;
    if (arg1 != 0) {
        if (arg2 != 0) {
            if (arg3 != 0) {
                s32 temp23 = func_002BDB28();
                s32 var20 = arg3;
                s32 var19 = arg1->unk0 + ((arg1->unk8 + 0x7FF) >> 11);
                s32 var21 = arg1->unk8;
                s32 i;
                for (i = 3; i >= 0; i--) sp[i] = 0;
                s32 idx = 0;
                while (var20 > 0) {
                    s32 *p = &sp[idx];
                    if (*p == 0) {
                        s32 var17;
                        if (var20 < 0x4001) {
                            var17 = var20;
                            if (var20 >= 0x800) var17 = var20 & ~0x7FF;
                        } else {
                            var17 = 0x4000;
                        }
                        if (var20 == arg3 && (var21 & 0x7FF) != 0) {
                            s32 t = 0x800 - (var21 & 0x7FF);
                            var17 = (t > arg3) ? arg3 : t;
                        }
                        var20 -= var17;
                        if (var17 > 0) {
                            if (var17 >= 0x800) {
                                s32 t = (var17 + 0x7FF) >> 11;
                                var21 += var17;
                                *p = func_002BD7F0(temp23, arg1, var19, t, arg2, 1);
                                arg2 = (char *)arg2 + var17;
                                var19 += ((var17 + 0x7FF) >> 11);
                            } else {
                                if (D_00496000.unk810 != 0) {
                                    func_002BD428(temp23, *(s32 *)D_00496000.unk810, 1);
                                    func_003F931C((void *)D_00496000.unk808, (void *)D_00496000.unk804, D_00496000.unk80C);
                                    *(s32 *)D_00496000.unk810 = 0;
                                    D_00496000.unk810 = 0;
                                    D_00496000.unk808 = 0;
                                    D_00496000.unk804 = 0;
                                    D_00496000.unk80C = 0;
                                }
                                if (D_00496000.unk800 != var19) {
                                    s32 v = func_002BD7F0(temp23, arg1, var19, 1, &D_00496000, 1);
                                    D_00496000.unk810 = p;
                                    *p = v;
                                    D_00496000.unk804 = (s32)((char *)&D_00496000 + (var21 & 0x7FF));
                                    D_00496000.unk800 = var19;
                                    D_00496000.unk80C = var17;
                                    D_00496000.unk808 = (s32)arg2;
                                } else {
                                    *p = 0;
                                    func_003F931C(arg2, (void *)((char *)&D_00496000 + (var21 & 0x7FF)), var17);
                                }
                                s32 v = (var17 + 0x7FF) >> 11;
                                var21 += var17;
                                arg2 = (char *)arg2 + var17;
                                var19 += v;
                            }
                            idx = (idx + 1) & 3;
                        }
                    } else {
                        func_002BD428(temp23, *p, 1);
                        if (p == (s32 *)D_00496000.unk810) {
                            func_003F931C((void *)D_00496000.unk808, (void *)D_00496000.unk804, D_00496000.unk80C);
                            *(s32 *)D_00496000.unk810 = 0;
                            D_00496000.unk80C = 0;
                            D_00496000.unk810 = 0;
                            D_00496000.unk808 = 0;
                            D_00496000.unk804 = 0;
                        }
                        *p = 0;
                    }
                }
                for (i = 0; i < 4; i++) {
                    s32 *p = &sp[(idx + i) & 3];
                    if (*p != 0) {
                        func_002BD428(temp23, *p, 1);
                        if (p == (s32 *)D_00496000.unk810) {
                            func_003F931C((void *)D_00496000.unk808, (void *)D_00496000.unk804, D_00496000.unk80C);
                            *(s32 *)D_00496000.unk810 = 0;
                            D_00496000.unk80C = 0;
                            D_00496000.unk810 = 0;
                            D_00496000.unk808 = 0;
                            D_00496000.unk804 = 0;
                        }
                        *p = 0;
                    }
                }
                ret = 1;
                arg1->unk8 = arg1->unk8 + arg3;
            }
        }
    }
    return ret;
}
