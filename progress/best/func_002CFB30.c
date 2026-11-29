extern s32 D_00429B80;
extern f32 D_00429B84;
extern f32 D_00429B88;
extern f32 D_00429B8C;
extern s32 D_00429B90;
extern s32 D_00429B94;
extern s32 D_00429B98;
extern s32 D_00429B9C;
extern s32 D_00429BA0;
extern char D_004836D0[];
extern char D_004837A0[];
extern char D_004837B8[];
extern char D_004837D0[];
extern char D_004837E8[];
extern char D_004837F8[];
extern char D_00483830[];
extern char D_00483868[];
extern char D_004838A0[];
extern char D_0049B038[8];
extern char D_0049B040[8];
extern char D_0049B048[8];
extern char D_0049B050[4];
extern s32 D_0049B054;

extern void func_001D4040(char *dst, const char *src);
extern s32 func_001D4010(void *);
extern s32 func_001E3598(s32, char *);
extern f32 func_001E3610(s32, char *);
extern void func_001E3D10(s32, char *, s32);
extern s32 func_001E4280(void);
extern void func_002CF418(char *);
extern void func_002CF660(void *);
extern void func_002CF8B0(void *);
extern void func_00110710(void *);
extern void func_00152DC8(void *);
extern s32 func_002CDD48(s32, s32, void *);
extern void func_002CE080(s32, s32, f32);
extern void *func_002D1398(s32);
extern void func_002D13F0(void *, s32, void *);
extern void func_002D1448(void *, void *, s32);
extern void *func_002D0B28(s32);
extern void func_002D0C38(void *, s32, void *);
extern void func_002D0D78(void *, void *);
extern void func_002D1560(s32, s32, void *, s32);
extern void func_002D0ED0(s32, s32, void *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F9698(void *, s32);
extern void *D_002AD408(s32);

typedef struct LNode {
    struct LNode *next;
    struct LNode *prev;
    s32 key;
    void *data;
} LNode;

extern void *func_00262838(void);

void func_002CFB30(void *arg0) {
    LNode *sp0;
    f32 sp4, sp8, spC;
    LNode *sp10;
    void *sp14;
    f32 sp18, sp1C;
    LNode *sp20;
    f32 sp24, sp28, sp2C;
    LNode *sp30;
    LNode *sp40;
    LNode *sp50;
    LNode *sp60;
    LNode *sp70;
    LNode *sp80;
    LNode *sp90;
    LNode *spA0;
    LNode *spB0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    LNode *temp_2;
    LNode *temp_3;
    LNode *temp_3_2;
    LNode *temp_3_3;
    LNode *temp_3_4p;
    LNode *temp_3_5;
    LNode *temp_3_6;
    LNode *temp_3_7;
    LNode *temp_3_8p;
    LNode *temp_3_9;
    LNode *temp_3_11;
    LNode *temp_3_13;
    LNode *temp_2_2;
    LNode *temp_2_3;
    LNode *temp_2_4;
    LNode *temp_2_5;
    LNode *temp_2_6;
    LNode *temp_2_7list;
    LNode *temp_2_8;
    LNode *temp_2_10;
    LNode *temp_3_10p;
    LNode *temp_16;
    LNode *temp_16_2;
    LNode *temp_16_3;
    LNode *temp_16_4;
    LNode *temp_16_5;
    s32 temp_4;
    s32 temp_4_3;
    s32 temp_3_15;
    s32 temp_3_17;
    void *temp_4_2;
    void *temp_4_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2_11;
    void *temp_2_12;
    s32 temp_2_7;
    s32 temp_2_9;
    s32 temp_16_6;
    s32 var_2_3;
    LNode *var_4;
    LNode *var_2;
    LNode *var_4_2;
    LNode *var_2_2;
    char *mgr;

    if (*(s32 *)((char *)arg0 + 0x1C) != 0) {
        return;
    }

    if (D_00429B90 == 0) {
        func_001D4040(D_0049B038, D_004836D0);
        D_00429B90 = 1;
    }
    if (D_00429B94 == 0) {
        func_001D4040(D_0049B040, D_004837A0);
        D_00429B94 = 1;
    }
    if (D_00429B98 == 0) {
        func_001D4040(D_0049B048, D_004837B8);
        D_00429B98 = 1;
    }
    if (D_00429B9C == 0) {
        func_001D4040(D_0049B050, D_004837D0);
        D_00429B9C = 1;
    }
    if (D_00429BA0 == 0) {
        D_0049B054 = func_001E3598(func_001E4280(), D_0049B038);
        D_00429BA0 = 1;
    }

    temp_f21 = func_001E3610(func_001E4280(), D_0049B048);
    temp_f20 = func_001E3610(func_001E4280(), D_0049B040);
    temp_f1 = func_001E3610(func_001E4280(), D_0049B050);
    if (temp_f21 != D_00429B84 || temp_f20 != D_00429B88 || temp_f1 != D_00429B8C) {
        D_00429B84 = temp_f21;
        D_00429B88 = temp_f20;
        D_00429B8C = temp_f1;
    }
    D_00429B80 += 1;
    func_002CF418(D_004837E8);

    if (D_0049B054 == 0) {
        func_001E3D10(func_001E4280(), D_0049B038, 1);
    }

    func_002CF660(arg0);

    mgr = (char *)func_00262838();
    temp_3 = *(LNode **)(mgr + 8);
    if (temp_3->next != temp_3) {
        sp0 = *(LNode **)(mgr + 8);
    loop_29:
        temp_3_2 = *(LNode **)(mgr + 8);
        sp10 = temp_3_2;
        if (sp0 != temp_3_2) {
            temp_2 = *(LNode **)((char *)arg0 + 0x28);
            temp_3_3 = temp_2->next;
            temp_4 = (s32)temp_3_3 ^ (s32)temp_2;
            if (temp_4 != 0) {
                sp10 = temp_3_3;
                sp20 = temp_2;
                if (temp_4 != 0) {
                    do {
                        temp_6 = (char *)sp10 + 8;
                        if (sp10->key == sp0->key) {
                            temp_4_2 = sp10->data;
                            if (temp_4_2 != NULL) {
                                func_002D13F0(temp_4_2, 3, temp_6);
                            }
                            sp30 = sp10;
                            temp_16 = sp10->next;
                            temp_3_4p = sp10->prev;
                            temp_3_4p->next = temp_16;
                            temp_16->prev = temp_3_4p;
                            func_002B2028(sp30);
                            sp10 = temp_16;
                            sp20 = temp_16;
                        } else {
                            sp40 = sp10;
                            sp20 = sp10;
                            sp10 = sp10->next;
                        }
                        temp_2_2 = *(LNode **)((char *)arg0 + 0x28);
                        sp20 = temp_2_2;
                    } while (sp10 != temp_2_2);
                }
            }
            mgr = (char *)func_00262838();
            sp50 = sp0;
            temp_16_2 = sp0->next;
            temp_2_3 = sp0->prev;
            temp_2_3->next = temp_16_2;
            temp_16_2->prev = temp_2_3;
            func_002B2028(sp50);
            sp0 = temp_16_2;
            sp10 = temp_16_2;
            goto loop_29;
        }
    }

    mgr = (char *)func_00262838();
    temp_3_5 = *(LNode **)(mgr + 0x10);
    if (temp_3_5->next != temp_3_5) {
        sp0 = *(LNode **)(mgr + 0x10);
    loop_41:
        mgr = (char *)func_00262838();
        temp_3_6 = *(LNode **)(mgr + 0x10);
        sp10 = temp_3_6;
        if (sp0 != temp_3_6) {
            temp_2_4 = *(LNode **)((char *)arg0 + 0x2C);
            temp_3_7 = temp_2_4->next;
            temp_4_3 = (s32)temp_3_7 ^ (s32)temp_2_4;
            if (temp_4_3 != 0) {
                sp10 = temp_3_7;
                sp60 = temp_2_4;
                if (temp_4_3 != 0) {
                    do {
                        temp_6_2 = (char *)sp10 + 8;
                        if (sp10->key == sp0->key) {
                            temp_4_4 = sp10->data;
                            if (temp_4_4 != NULL) {
                                func_002D0C38(temp_4_4, 3, temp_6_2);
                            }
                            sp70 = sp10;
                            temp_16_3 = sp10->next;
                            temp_3_8p = sp10->prev;
                            temp_3_8p->next = temp_16_3;
                            temp_16_3->prev = temp_3_8p;
                            func_002B2028(sp70);
                            sp10 = temp_16_3;
                            sp60 = temp_16_3;
                        } else {
                            sp80 = sp10;
                            sp60 = sp10;
                            sp10 = sp10->next;
                        }
                        temp_2_5 = *(LNode **)((char *)arg0 + 0x2C);
                        sp60 = temp_2_5;
                    } while (sp10 != temp_2_5);
                }
            }
            mgr = (char *)func_00262838();
            sp20 = sp0;
            temp_16_4 = sp0->next;
            temp_2_6 = sp0->prev;
            temp_2_6->next = temp_16_4;
            temp_16_4->prev = temp_2_6;
            func_002B2028(sp20);
            sp0 = temp_16_4;
            sp10 = temp_16_4;
            goto loop_41;
        }
    }

    mgr = (char *)func_00262838();
    temp_2_7 = func_001E3598(func_001E4280(), D_0049B038);
    if (temp_2_7 != D_0049B054) {
        if (temp_2_7 != 0 && *(s32 *)((char *)arg0 + 8) == 0) {
            func_002CF8B0(arg0);
        }
    } else if (temp_2_7 != 0 && *(s32 *)((char *)arg0 + 8) == 0) {
        func_002CF8B0(arg0);
    }
    D_0049B054 = temp_2_7;

    if (*(s32 *)((char *)arg0 + 4) != 0) {
        func_00152DC8(func_00262838());
    } else {
    loop_54:
        mgr = (char *)func_00262838();
        temp_3_9 = *(LNode **)mgr;
        if (temp_3_9->next != temp_3_9) {
            mgr = (char *)func_00262838();
            temp_2_8 = **(LNode ***)mgr;
            sp10 = temp_2_8;
            temp_6_3 = (char *)temp_2_8 + 8;
            sp0 = (LNode *)*(s32 *)((char *)temp_2_8 + 8);
            sp4 = *(f32 *)((char *)temp_6_3 + 4);
            sp8 = *(f32 *)((char *)temp_6_3 + 8);
            spC = *(f32 *)((char *)temp_6_3 + 0xC);
            temp_2_9 = func_002CDD48(0x26, 0x2F, temp_6_3);
            if (temp_2_9 >= 0) {
                func_002CE080(func_001D4010(&sp0), temp_2_9, sp4);
            }
            mgr = (char *)func_00262838();
            temp_2_10 = **(LNode ***)mgr;
            sp20 = temp_2_10;
            temp_16_5 = temp_2_10->next;
            temp_3_10p = temp_2_10->prev;
            temp_3_10p->next = temp_16_5;
            temp_16_5->prev = temp_3_10p;
            func_002B2028(sp20);
            sp10 = temp_16_5;
            goto loop_54;
        }

        mgr = (char *)func_00262838();
        temp_3_11 = *(LNode **)(mgr + 4);
        if (temp_3_11->next != temp_3_11) {
            sp0 = *(LNode **)(mgr + 4);
        loop_72:
            mgr = (char *)func_00262838();
            temp_3_6 = *(LNode **)(mgr + 4);
            sp10 = temp_3_6;
            if (sp0 != temp_3_6) {
                temp_18 = *(void **)((char *)sp0 + 8);
                if (*(s32 *)((char *)temp_18 + 0x10) == 0) {
                    *(s32 *)((char *)temp_18 + 0x10) = 1;
                    temp_2_11 = func_002D1398((s32)D_002AD408(0x38));
                    temp_17 = (char *)temp_18 + 4;
                    if (temp_2_11 != NULL) {
                        func_002D1448(temp_2_11, temp_17, *(s32 *)((char *)temp_18 + 0xC));
                        if (*(s32 *)((char *)temp_2_11 + 0x24) == 0) {
                            sp14 = temp_2_11;
                            spA0 = *(LNode **)((char *)arg0 + 0x28);
                            sp10 = (LNode *)temp_18;
                            var_4 = (LNode *)func_002B1FC0(0x10);
                            var_2 = (LNode *)((char *)var_4 + 8);
                            if (var_4 == NULL) {
                                var_4 = (LNode *)func_003D2910(0x10);
                                var_2 = (LNode *)((char *)var_4 + 8);
                            }
                            if (var_2 != NULL) {
                                var_2->next = sp10->next;
                                var_2->prev = sp10->prev;
                            }
                            var_4->next = spA0;
                            var_4->prev = spA0->prev;
                            spA0->prev->next = var_4;
                            spA0->prev = var_4;
                            sp90 = var_4;
                            *(s32 *)((char *)temp_18 + 0x14) = 0;
                        } else {
                            func_003F9698(D_004837F8, func_001D4010(temp_17));
                            *(s32 *)((char *)temp_18 + 0x14) = 1;
                            func_002D13F0(temp_2_11, 3, NULL);
                        }
                    } else {
                        func_003F9698(D_00483830, 0);
                    }
                }
                sp20 = sp0;
                sp10 = sp0;
                sp0 = sp0->next;
                goto loop_72;
            }
        }

        mgr = (char *)func_00262838();
        temp_3_13 = *(LNode **)(mgr + 0xC);
        if (temp_3_13->next != temp_3_13) {
            sp0 = *(LNode **)(mgr + 0xC);
        loop_89:
            mgr = (char *)func_00262838();
            temp_3_6 = *(LNode **)(mgr + 0xC);
            sp10 = temp_3_6;
            if (sp0 != temp_3_6) {
                temp_17_2 = *(void **)((char *)sp0 + 8);
                if (*(s32 *)((char *)temp_17_2 + 8) == 0) {
                    *(s32 *)((char *)temp_17_2 + 8) = 1;
                    temp_2_12 = func_002D0B28((s32)D_002AD408(0x248));
                    if (temp_2_12 != NULL) {
                        func_002D0D78(temp_2_12, temp_17_2);
                        if (*(s32 *)((char *)temp_2_12 + 0x118) == 0) {
                            sp14 = temp_2_12;
                            sp30 = *(LNode **)((char *)arg0 + 0x2C);
                            sp10 = (LNode *)temp_17_2;
                            var_4_2 = (LNode *)func_002B1FC0(0x10);
                            var_2_2 = (LNode *)((char *)var_4_2 + 8);
                            if (var_4_2 == NULL) {
                                var_4_2 = (LNode *)func_003D2910(0x10);
                                var_2_2 = (LNode *)((char *)var_4_2 + 8);
                            }
                            if (var_2_2 != NULL) {
                                var_2_2->next = sp10->next;
                                var_2_2->prev = sp10->prev;
                            }
                            var_4_2->next = sp30;
                            var_4_2->prev = sp30->prev;
                            sp30->prev->next = var_4_2;
                            sp30->prev = var_4_2;
                            sp20 = var_4_2;
                            *(s32 *)((char *)temp_17_2 + 0xC) = 0;
                        } else {
                            func_003F9698(D_00483868, func_001D4010(temp_17_2));
                            *(s32 *)((char *)temp_17_2 + 0xC) = 1;
                            func_002D0C38(temp_2_12, 3, NULL);
                        }
                    } else {
                        func_003F9698(D_004838A0, 0);
                    }
                }
                sp20 = sp0;
                sp10 = sp0;
                sp0 = sp0->next;
                goto loop_89;
            }
        }

        mgr = (char *)func_00262838();
        temp_16_6 = *(s32 *)(mgr + 0x48);
        var_2_3 = 2;
        do {
            var_2_3 -= 1;
        } while (var_2_3 != -1);

        mgr = (char *)func_00262838();
        sp0 = (LNode *)*(s32 *)(mgr + 0x14);
        sp4 = *(f32 *)(mgr + 0x18);
        sp8 = *(f32 *)(mgr + 0x1C);
        mgr = (char *)func_00262838();
        spC = *(f32 *)(mgr + 0x20);
        sp10 = (LNode *)*(s32 *)(mgr + 0x24);
        sp14 = (void *)*(s32 *)(mgr + 0x28);
        mgr = (char *)func_00262838();
        sp18 = *(f32 *)(mgr + 0x2C);
        sp1C = *(f32 *)(mgr + 0x30);
        sp20 = (LNode *)*(s32 *)(mgr + 0x34);
        mgr = (char *)func_00262838();
        sp24 = *(f32 *)(mgr + 0x38);
        sp28 = *(f32 *)(mgr + 0x3C);
        sp2C = *(f32 *)(mgr + 0x40);

        temp_2_7list = *(LNode **)((char *)arg0 + 0x28);
        temp_3_15 = (s32)(temp_2_7list->next) ^ (s32)temp_2_7list;
        if (temp_3_15 != 0) {
            sp30 = temp_2_7list->next;
            sp40 = temp_2_7list;
            if (temp_3_15 != 0) {
                do {
                    func_002D1560((s32)sp30->data, sp30->key, (void *)&sp0, temp_16_6);
                    spB0 = sp30;
                    sp30 = sp30->next;
                    sp40 = *(LNode **)((char *)arg0 + 0x28);
                } while (sp30 != sp40);
            }
        }

        temp_2_6 = *(LNode **)((char *)arg0 + 0x2C);
        temp_3_17 = (s32)(temp_2_6->next) ^ (s32)temp_2_6;
        if (temp_3_17 != 0) {
            sp30 = temp_2_6->next;
            sp40 = temp_2_6;
            if (temp_3_17 != 0) {
                do {
                    func_002D0ED0((s32)sp30->data, sp30->key, (void *)&sp0, temp_16_6);
                    sp50 = sp30;
                    sp30 = sp30->next;
                    sp40 = *(LNode **)((char *)arg0 + 0x2C);
                } while (sp30 != sp40);
            }
        }

        func_00110710((void *)0);
    }
}
