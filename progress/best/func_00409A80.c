#include "context.h"

extern s32 D_004411A8;
extern u8 D_004A0BC0[64];
extern u8 D_004A1240[40];

typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; u8 name[0x400]; } Work;
extern Work D_0049FF80[3];

typedef struct { s32 a0,a4,a8,aC,a10,a14,a18,a1C; } SemaAttr;

extern s32 func_00405E90(void *, s32, s32, void *, s32, void *, s32, s32, s32);
extern s32 func_00406B18(s32);
extern s32 func_00406B48(void);
extern s32 func_00406C18(void);
extern s32 CreateSema_2(void *);
extern s32 DeleteSema_2(s32);
extern s32 WaitSema_2(s32);
extern void func_004055A0(s32, s32, u32);

s32 func_00409A80(u8 *arg0, s32 arg1, u32 arg2) {
    SemaAttr attr;
    s32 sp30;
    s32 sem;
    s32 temp;
    s32 i;
    s8 c;
    u32 flag;
    Work *wp = &D_0049FF80[0];

    func_00406B18(0x11);
    if (D_004411A8 == 0) { func_00406C18(); }

    i = 0;
    c = (wp->name[0] = arg0[0]);
    if (c) {
        do {
            i++;
            if (i >= 1024) break;
            c = (wp->name[i] = arg0[i]);
        } while (c);
    }

    flag = (arg2 < 0x400);
    if (i == 1024) { wp->name[1023] = 0; }
    if (flag == 0) { arg2 = 0x3FF; }

    wp->f10 = arg1;
    wp->fC = arg2;
    func_004055A0(arg1, arg2, flag);

    attr.a8 = 0; attr.a4 = 1; attr.a14 = 0;
    sem = CreateSema_2(&attr);
    wp->f0 = sem; wp->f4 = (s32)&sp30; wp->f8 = 4;

    if (func_00405E90(&D_004A1240, 0x19, 0, &D_0049FF80, 0x80C, &D_004A0BC0, 4, 0, 0) < 0) {
        DeleteSema_2(sem); func_00406B48(); return -11;
    }

    temp = *((s32 *)(((u32)((u64)&D_004A0BC0)) | 0x20000000U));
    func_00406B48();
    if (temp == 0) { DeleteSema_2(sem); return -11; }
    WaitSema_2(sem); DeleteSema_2(sem); return sp30;
}
