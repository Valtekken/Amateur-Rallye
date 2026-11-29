extern s32 func_001551C0(void *, s32, s32, s32 *);
extern s32 func_003F93CC(s32, s32, s32, s32 *);
extern s32 func_002B2F38(void *, s32, s32, s16, s16);
extern s32 func_002B3248(void *, s32, s32, s32 *, s32, s32);
extern s32 func_002B38E8(void *);
extern s32 func_002B3B08(void *);
extern s32 func_002B3C20(void *);
extern s32 func_003CC480(s32, s32, s32 *);
extern s32 func_003CC9E8(s32, s32, s32 *);
extern s32 func_003CCE88(s32, s32, s32 *, s32);
extern s32 func_003F9698(s32 *, s32 *);
extern s32 func_003FA8A4(s32 *, s32 *);
extern s32 func_003FA634(s32 *, s32 *);
extern s32 func_003FA310(s32 *, s32 *, s32 *, s32);
extern s32 D_004281C0;
extern s32 D_0047E250;
extern s32 D_0047E258;
extern s32 D_0047E268;
extern s32 D_0047E270;
extern s32 D_0047E3D8;
extern s32 D_0047E400;
extern s32 D_0047E410;
extern s32 D_0047E440;
extern s32 D_0047E460;
extern s32 D_0047E468;
extern s32 D_0047E478;
extern s32 D_0047E488;

/* Struct for the object pointed to by sp8 (memory card directory entry) */
typedef struct {
    s32 unk0;
    s32 unk34;
} memcard_entry;

/* func_002B33D8 at 0x2B33D8, takes (void *arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5) */
s32 func_002B33D8(void *arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5) {
    s32 *arg0_s = (s32 *)arg0;
    s32 sp0;
    s32 sp4;
    memcard_entry *sp8;
    s16 spC;
    s16 spE;
    s32 sp10;
    s16 sp14;
    s32 sp50;
    s32 sp54;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 sp20;
    s32 sp40;

    sp0 = arg1;
    sp4 = arg2;
    sp8 = (memcard_entry *)arg3;
    spC = arg4;
    spE = arg5;
    sp10 = 0;
    sp14 = 0;
    sp50 = 0;
    func_003F9698(&D_0047E3D8, &D_0047E400);
    func_003CCE88(sp0, sp4, &D_0047E250, 0);
    func_003CC9E8(0, 0, &sp10);
    sp50 = func_002B2F38(arg0_s, sp0, sp4, spC, spE);
    func_002B38E8(arg0_s);
    func_003FA8A4(&sp20, &D_0047E258);
    func_003FA634(&sp20, &D_0047E268);
    func_003FA310(&sp20, &D_0047E270, &sp20, sp50);
    func_003F9698(&D_0047E410, &sp20);
    func_003CC480(sp0, sp4, &sp20);
    func_003CC9E8(0, 0, &sp10);
    func_003FA8A4(&sp20, &D_0047E250);
    func_003FA634(&sp20, &D_0047E258);
    func_003FA634(&sp20, &D_0047E268);
    func_003FA310(&sp20, &D_0047E270, &sp20, sp50);
    func_003F9698(&D_0047E440, &sp20);
    func_003CCE88(sp0, sp4, &sp20, 0);
    func_003CC9E8(0, 0, &sp10);
    temp_2 = func_002B3248(arg0_s, sp0, sp4, &sp20 + 1, arg0_s[0], arg0_s[1]);
    sp54 = temp_2;
    if (temp_2 < 0) {
        return sp54;
    }
    sp14 = 1;
loop_3:
    if (sp14 >= 0xD) {
        goto block_10;
    }
    if (sp8->unk34 + (sp14 * 4) >= 0x20) {
        goto block_10;
    }
    if (sp8->unk0 + (sp14 * 4) == 0) {
block_10:
        func_002B3B08(arg0_s);
        temp_2_2 = func_002B3248(arg0_s, sp0, sp4, &D_0047E468, arg0_s[0], arg0_s[1]);
        sp54 = temp_2_2;
        if (temp_2_2 < 0) {
            return sp54;
        }
        temp_2_3 = func_002B3248(arg0_s, sp0, sp4, &D_0047E478, &D_004281C0, 0x3C4);
        sp54 = temp_2_3;
        if (temp_2_3 < 0) {
            return sp54;
        }
        func_003CCE88(sp0, sp4, &D_0047E250, 0);
        func_003CC9E8(0, 0, &sp10);
        func_002B3C20(arg0_s);
        func_003F9698(&D_0047E488, &D_0047E400);
        return 1;
    }
    func_003FA310(&sp40, &D_0047E460, sp14, sp50);
    temp_2_4 = func_002B3248(arg0_s, sp0, sp4, &sp40, sp8->unk0 + (sp14 * 4), sp8->unk34 + (sp14 * 4));
    sp54 = temp_2_4;
    if (temp_2_4 < 0) {
        return sp54;
    }
    sp14 = sp14 + 1;
    goto loop_3;
}
