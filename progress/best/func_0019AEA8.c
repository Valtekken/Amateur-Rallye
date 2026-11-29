extern s32 func_002AD408(s32);
extern s32 func_0019ABA8(void *);
extern void func_0019C888(s32, void *, s32, void *, void *);
extern void func_0019C9E8(s32, void *, s32, void *);
extern void func_0019CAB8(s32, void *, s32, void *);
extern void func_0019CC10(s32, void *, s32, void *);
extern void func_0019CC60(s32, void *, s32, void *);
extern void func_0019CD00(s32, void *, s32, void *);
extern s32 func_00201350(f32);
extern void func_0021E620(s32, s32, void *);
extern s32 func_0027EEF8(s32);
extern void func_0027F600(void *, s32);
extern void func_00281DD8(s32, s32);
extern void func_00281F38(s32, s32);
extern void *func_00282930(s32);
extern void *func_00283F10(s32);
extern void *func_00286A20(s32);
extern void *func_00287A78(s32);
extern void *func_00289698(s32);
extern void *func_0028FA40(s32);
extern u32 jtbl_00471E00;

/* func_0019AEA8 at 0x19AEA8, takes (void *arg0, s32 arg1) */
void func_0019AEA8(void *arg0, s32 arg1) {
    f32 sp0 = 90.0f;
    s32 *arg0_s = (s32 *)arg0;
    s32 temp_19 = arg0_s[45];
    s32 temp_3 = arg0_s[47];

    /* func_0027EEF8(arg0_as_s32) */
    func_0027EEF8((s32)arg0);

    /* func_0027F600(arg0 + 0xC, arg1) */
    func_0027F600((void *)(arg0_s + 3), arg1);

    /* switch (temp_3) { */
    switch (temp_3) {
    case 0: {
        s32 r0 = func_002AD408(0x74);
        void *temp_16_2 = func_00283F10(r0);
        s32 r1 = func_0019ABA8(arg0);
        func_0019C888(r0, temp_16_2, temp_19, (void *)arg0_s[55], (void *)arg0_s[57]);
        func_0021E620(arg1, 3, temp_16_2);
        arg0_s[58] = 1;
        break;
    }
    case 1: {
        void *temp_16_3 = func_00282930(D_002AD408(0x30));
        func_0019C9E8((s32)func_0019ABA8(arg0), temp_16_3, temp_19, (void *)arg0_s[55]);
        goto block_5;
    }
    case 2: {
        void *temp_16_4 = func_00287A78(D_002AD408(0x80));
        func_0019CAB8((s32)func_0019ABA8(arg0), temp_16_4, temp_19, (void *)arg0_s[55]);
        goto block_5;
    }
    case 3: {
        void *temp_16_5 = func_00286A20(D_002AD408(0x64));
        func_0019CC10((s32)func_0019ABA8(arg0), temp_16_5, temp_19, (void *)arg0_s[55]);
        func_0021E620(arg1, 3, temp_16_5);
        arg0_s[59] = 1;
        break;
    }
    case 4: {
        void *temp_16_6 = func_0028FA40(D_002AD408(0x58));
        func_0019CC60((s32)func_0019ABA8(arg0), temp_16_6, temp_19, (void *)arg0_s[55]);
        arg0_s[61] = arg0_s[52];
        func_0021E620(arg1, 3, temp_16_6);
        break;
    }
    case 6: {
        void *temp_16_7 = func_00289698(D_002AD408(0x40));
        func_0019CD00((s32)func_0019ABA8(arg0), temp_16_7, temp_19, (void *)arg0_s[55]);
        arg0_s[55] = arg0_s[52];
        func_0021E620(arg1, 3, temp_16_7);
        break;
    }
    }
    block_5:

    /* func_00281F38(s32, s32) */
    func_00281F38((s32)(arg0_s + 49), arg1);

    /* func_00201350(f32) -> s32 */
    func_00201350(90.0f);
}
