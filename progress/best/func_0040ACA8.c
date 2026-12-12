#include "context.h"

typedef struct {
    u64 unk0;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 unk18[0x50];
} D_004A1700_t;

extern D_004A1700_t D_004A1700;

extern void sceSifStopDma_2(void);
extern s32 sceSifGetReg_2(u32);
extern s32 sceSifSetDma_2(void *data, s32 count);
extern void sceSifSetReg_2(s32 reg, s32 val);
extern void func_004055A0(void *a0, s32 a1, void *a2, s32 a3, void *t0, s32 t1, s32 t2, s32 t3);

s32 func_0040ACA8(s8 *arg0, s32 arg1) {
    s32 reg;
    s32 i;
    struct {
        void *p;
        s32 reg;
        s32 a;
        s32 b;
    } pkt;

    sceSifStopDma_2();
    reg = sceSifGetReg_2(0x80000000);

    D_004A1700.unk14 = arg1;

    i = 0;
    if (*arg0 != 0) {
        s8 *p = arg0;
        do {
            D_004A1700.unk18[i] = (u8)*p;
            i++;
            p = arg0 + i;
        } while (*p != 0);
    }

    *(s32 *)((u8 *)&D_004A1700 + 4) = 0;
    D_004A1700.unk10 = i;
    D_004A1700.unk8 = 0x80000003;
    D_004A1700.unk0 &= 0xFFFFFFFF000000FFULL;
    ((u8 *)&D_004A1700)[0] = 0x68;

    pkt.p = &D_004A1700;
    pkt.reg = reg;
    pkt.a = 0x68;
    pkt.b = 0x44;

    func_004055A0(&D_004A1700, 0x68, &D_004A1700, 0x68, pkt.p, pkt.reg, pkt.a, pkt.b);
    sceSifSetReg_2(4, 0x40000);

    if (sceSifSetDma_2(&pkt, 1) != 0) {
        sceSifSetReg_2(4, 0x10000);
        sceSifSetReg_2(4, 0x20000);
        sceSifSetReg_2(0x80000002, 0);
        sceSifSetReg_2(0x80000000, 0);
        return 1;
    }

    return 0;
}
