typedef struct Vec { void *begin; void *cur; void *cap; } Vec;
typedef struct V3f { f32 x, y, z; } V3f;
typedef struct V3f4 { f32 x, y, z, w; } V3f4;
typedef struct V34 { s32 a[13]; } V34;

typedef struct Obj21 {
    void *list_head;
    u8 pad04[0x10];
    u8 f14[0x8];
    s32 f1C;
    Vec *v20;
    u8 pad24[0x4];
    Vec *v28;
    u8 pad2C[0x8];
    Vec *v34;
    Vec *v38;
} Obj21;

typedef struct Node24 {
    u8 pad[0x1C];
    s32 f1C;
    s32 f20;
} Node24;

typedef struct Arg1Sub {
    u8 pad00[0x20];
    s16 off20;
    u8 pad22[2];
    void *(*fn24)(void*);
} Arg1Sub;

typedef struct Arg1 {
    u8 pad00[0x10];
    Arg1Sub *sub;
} Arg1;

extern void func_001D2458(void*, const void*);
extern void func_001D2CD8(void*, s32);
extern void D_002AD390(s32);
extern s32 D_002AD408(s32);
extern void func_001DF368(void*, void*);
extern void *func_001F25D0(s32);
extern void func_001DF2B0(void*, void*, s32);
extern void func_001C5A70(void*, void*, void*);
extern void func_0020F310(void*, void*, void*, void*, void*);
extern void func_00212F98(void*, void*, void*);
extern s32 func_0022C2A8(s32*, s32, s32);
extern char D_00479810[];

void func_0022C2B8(s32 *arg0, void *arg1v) {
    Arg1 *arg1 = (Arg1*)arg1v;
    s32 sp0, sp4, sp8, spC;
    s32 sp10, sp14, sp18;
    s32 sp1C, sp20, sp24, sp28, sp2C, sp30, sp34, sp38, sp3C, sp40, sp44, sp48, sp4C, sp50;
    s32 sp60, sp64, sp68;
    s32 sp70;
    s32 *sp74;
    s32 *sp78;
    s32 *sp7C;
    f32 temp_f20;
    s32 temp_16;
    s32 temp_17;
    s32 temp_23;
    s32 temp_2_2;
    s32 temp_4_6;
    s32 var_17, var_17_2, var_19, var_19_2, var_2;
    u32 temp_3_2, temp_3_3, temp_3_4, temp_3_5;
    u32 temp_4, temp_4_2, temp_4_3, temp_4_4;
    u32 temp_5_5, temp_5_8, temp_5_9;
    u32 temp_7, temp_7_2;
    u32 var_3, var_3_2, var_3_3, var_3_4;
    Obj21 *temp_2;
    Node24 *temp_2_3;
    Arg1Sub *temp_3;
    void *var_16, *var_5;

    temp_3 = arg1->sub;
    temp_2 = (Obj21*)temp_3->fn24((u8*)arg1v + temp_3->off20);
    if (temp_2 != NULL) {
        func_001D2458(&sp0, D_00479810);
        func_001D2CD8((char*)temp_2 + 0x14, sp0);
        D_002AD390(sp0);
        sp7C = &sp10;
        var_16 = temp_2->list_head;
        temp_2_2 = *arg0 - 1;
        temp_17 = temp_2_2 * (temp_2_2 * 2);
        if (var_16 != NULL) {
            var_5 = var_16;
            do {
                var_16 = *(void**)((char*)var_5 + 4);
                func_001DF368(temp_2, var_5);
                var_5 = var_16;
            } while (var_16 != NULL);
        }
        temp_2_3 = (Node24*)func_001F25D0(D_002AD408(0x24));
        temp_2_3->f20 = temp_17;
        temp_2_3->f1C = 0;
        func_001DF2B0(temp_2, temp_2_3, 0);
        /* v38 reset */
        {
            Vec *v = temp_2->v38;
            u32 cur = (u32)v->cur;
            u32 beg = (u32)v->begin;
            if (beg < cur) {
                u32 x = beg + 0xC;
                do {
                    x += 0xC;
                } while (x < cur);
            }
            v->cur = (void*)(cur - (cur - beg));
        }
        /* v34 reset */
        {
            Vec *v = temp_2->v34;
            u32 cur = (u32)v->cur;
            u32 beg = (u32)v->begin;
            if (beg < cur) {
                u32 x = beg + 0x34;
                do {
                    x += 0x34;
                } while (x < cur);
            }
            v->cur = (void*)(cur - (cur - beg));
        }
        /* v20 reset */
        {
            Vec *v = temp_2->v20;
            u32 cur = (u32)v->cur;
            u32 beg = (u32)v->begin;
            if (beg < cur) {
                u32 x = beg + 0x10;
                do {
                    x += 0x10;
                } while (x < cur);
            }
            v->cur = (void*)(cur - (cur - beg));
        }
        /* v28 reset */
        {
            Vec *v = temp_2->v28;
            u32 cur = (u32)v->cur;
            u32 beg = (u32)v->begin;
            if (beg < cur) {
                u32 x = beg + 0xC;
                do {
                    x += 0xC;
                } while (x < cur);
            }
            v->cur = (void*)(cur - (cur - beg));
        }
        var_19 = 0;
        if (*arg0 > 0) {
            var_17 = 0;
        loop_18:
            if (*arg0 > 0) {
                temp_f20 = (f32)var_19;
                do {
                    *(f32*)&sp10 = temp_f20;
                    sp14 = 0;
                    *(f32*)&sp18 = (f32)var_17;
                    temp_5_5 = (u32)temp_2->v38->cur;
                    if (temp_5_5 != (u32)temp_2->v38->cap) {
                        if (temp_5_5 != 0) {
                            *(f32*)temp_5_5 = temp_f20;
                            *(f32*)(temp_5_5 + 4) = *(f32*)&sp14;
                            *(f32*)(temp_5_5 + 8) = *(f32*)&sp18;
                        }
                        temp_2->v38->cur = (void*)(temp_5_5 + 0xC);
                    } else {
                        func_001C5A70(temp_2->v38, (void*)temp_5_5, &sp10);
                    }
                    var_17 += 1;
                } while (var_17 < *arg0);
            }
            var_19 += 1;
            if (var_19 < *arg0) {
                var_17 = 0;
                goto loop_18;
            }
        }
        temp_4_6 = *arg0;
        var_19_2 = 0;
        if ((temp_4_6 - 1) > 0) {
            var_2 = temp_4_6 - 1;
            do {
                var_17_2 = 0;
                temp_23 = var_19_2 + 1;
                if (var_2 > 0) {
                    sp70 = temp_23;
                    sp74 = &sp60;
                    sp78 = sp7C;
                    do {
                        temp_16 = var_17_2 + 1;
                        sp3C = func_0022C2A8(arg0, var_19_2, var_17_2);
                        sp40 = func_0022C2A8(arg0, var_19_2, temp_16);
                        sp44 = func_0022C2A8(arg0, temp_23, var_17_2);
                        sp20 = 0;
                        sp24 = 0;
                        sp28 = 0;
                        sp48 = 0;
                        sp4C = 0;
                        sp50 = 0;
                        sp0 = -1;
                        sp4 = -1;
                        sp8 = -1;
                        sp30 = -1;
                        sp34 = -1;
                        sp38 = -1;
                        sp2C = -1;
                        temp_7 = (u32)temp_2->v34->cur;
                        if (temp_7 != (u32)temp_2->v34->cap) {
                            if (temp_7 != 0) {
                                void *t = (void*)temp_7;
                                *(s32*)t = 0;
                                *(s32*)((char*)t + 4) = sp24;
                                *(s32*)((char*)t + 8) = sp28;
                                *(s32*)((char*)t + 0xC) = sp2C;
                                *(s32*)((char*)t + 0x10) = sp30;
                                *(s32*)((char*)t + 0x14) = sp34;
                                *(s32*)((char*)t + 0x18) = sp38;
                                *(s32*)((char*)t + 0x1C) = sp3C;
                                *(s32*)((char*)t + 0x20) = sp40;
                                *(s32*)((char*)t + 0x24) = sp44;
                                *(s32*)((char*)t + 0x28) = sp48;
                                *(s32*)((char*)t + 0x2C) = sp4C;
                                *(s32*)((char*)t + 0x30) = sp50;
                            }
                            temp_2->v34->cur = (void*)((char*)temp_2->v34->cur + 0x34);
                        } else {
                            func_0020F310(temp_2->v34, (void*)temp_7, &sp20, (void*)temp_7, temp_2->v34);
                        }
                        sp1C = func_0022C2A8(arg0, sp70, var_17_2);
                        sp20 = func_0022C2A8(arg0, var_19_2, temp_16);
                        sp24 = func_0022C2A8(arg0, sp70, temp_16);
                        sp64 = 0;
                        sp68 = 0;
                        sp60 = -1;
                        sp0 = 0;
                        sp4 = 0;
                        sp8 = 0;
                        sp28 = 0;
                        sp2C = 0;
                        sp30 = 0;
                        sp74[1] = -1;
                        sp74[2] = -1;
                        spC = -1;
                        sp10 = sp60;
                        sp14 = sp64;
                        sp18 = sp68;
                        temp_7_2 = (u32)temp_2->v34->cur;
                        if (temp_7_2 != (u32)temp_2->v34->cap) {
                            if (temp_7_2 != 0) {
                                void *t = (void*)temp_7_2;
                                *(s32*)t = sp0;
                                *(s32*)((char*)t + 4) = sp4;
                                *(s32*)((char*)t + 8) = sp8;
                                *(s32*)((char*)t + 0xC) = spC;
                                *(s32*)((char*)t + 0x10) = sp10;
                                *(s32*)((char*)t + 0x14) = sp78[1];
                                *(s32*)((char*)t + 0x18) = sp78[2];
                                *(s32*)((char*)t + 0x1C) = sp1C;
                                *(s32*)((char*)t + 0x20) = sp20;
                                *(s32*)((char*)t + 0x24) = sp24;
                                *(s32*)((char*)t + 0x28) = sp28;
                                *(s32*)((char*)t + 0x2C) = sp2C;
                                *(s32*)((char*)t + 0x30) = sp30;
                            }
                            temp_2->v34->cur = (void*)((char*)temp_2->v34->cur + 0x34);
                        } else {
                            func_0020F310(temp_2->v34, (void*)temp_7_2, &sp0, (void*)temp_7_2, temp_2->v34);
                        }
                        var_17_2 = temp_16;
                    } while (var_17_2 < (*arg0 - 1));
                }
                var_19_2 = temp_23;
                var_2 = *arg0 - 1;
            } while (var_19_2 < (*arg0 - 1));
        }
        /* final v20 push */
        *(f32*)&sp0 = 1.0f;
        sp4 = 0x3F800000;
        sp8 = 0x3F800000;
        spC = 0x3F800000;
        temp_5_8 = (u32)temp_2->v20->cur;
        if (temp_5_8 != (u32)temp_2->v20->cap) {
            if (temp_5_8 != 0) {
                *(f32*)temp_5_8 = 1.0f;
                *(f32*)(temp_5_8 + 4) = *(f32*)&sp4;
                *(f32*)(temp_5_8 + 8) = *(f32*)&sp8;
                *(f32*)(temp_5_8 + 0xC) = *(f32*)&spC;
            }
            temp_2->v20->cur = (void*)(temp_5_8 + 0x10);
        } else {
            func_00212F98(temp_2->v20, (void*)temp_5_8, &sp0);
        }
        *(f32*)&sp10 = 0.0f;
        sp7C[1] = 0x3F800000;
        *(f32*)&sp18 = 0.0f;
        temp_5_9 = (u32)temp_2->v28->cur;
        if (temp_5_9 != (u32)temp_2->v28->cap) {
            if (temp_5_9 != 0) {
                *(f32*)temp_5_9 = *(f32*)&sp10;
                *(f32*)(temp_5_9 + 4) = *(f32*)&sp14;
                *(f32*)(temp_5_9 + 8) = *(f32*)&sp18;
            }
            temp_2->v28->cur = (void*)(temp_5_9 + 0xC);
            return;
        }
        func_001C5A70(temp_2->v28, (void*)temp_5_9, sp7C);
    }
}
