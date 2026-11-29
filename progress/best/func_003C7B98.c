extern void func_003F9698(void *, int, int, int, int, int, int, int);
extern char D_00488770[];

typedef unsigned long long u64;
typedef long long s64;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    u64 unk0;
    u64 unk8;
    u64 unk10;
    u64 unk18;
    u64 unk20;
    u64 unk28;
    u64 unk30;
    u64 unk38;
    u64 unk40;
    u64 unk48;
    u64 unk50;
    u64 unk58;
} S;

s32 func_003C7B98(S *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    s32 size;
    s32 a3;

    a3 = arg3;
    size = 0;
    switch (a3) {
    case 0x00:
    case 0x30:
        size = ((s32)arg6 * (s32)arg7) >> 2;
        break;
    case 0x01:
    case 0x31:
        size = ((s32)arg6 * (s32)arg7 * 3) >> 4;
        break;
    case 0x02:
    case 0x0A:
    case 0x32:
    case 0x3A:
        size = ((s32)arg6 * (s32)arg7) >> 3;
        break;
    case 0x13:
    case 0x1B:
        size = ((s32)arg6 * (s32)arg7) >> 4;
        break;
    case 0x14:
    case 0x24:
    case 0x2C:
        size = ((s32)arg6 * (s32)arg7) >> 5;
        break;
    }

    if (size > 0x7FFF) {
        func_003F9698(&D_00488770, (s32)arg1 << 16, size, arg1, arg7, (s32)arg5 << 16, arg6, (s32)arg7 << 16);
        return 0;
    }

    arg0->unk50 = 0;
    arg0->unk58 = 0;
    arg0->unk0 = 0;
    arg0->unk8 = 0;

    arg0->unk50 = (u64)(((u64)arg0->unk50 & ~0x7FFFULL) | (size & 0x7FFF) | 0x8000);
    arg0->unk0 = (u64)(((u64)arg0->unk0 & ~0x7FFFULL) | 4);
    arg0->unk8 = (u64)(arg0->unk8 | 0xE);

    arg0->unk10 = ((u64)(u16)arg1 << 32) | ((u64)(u16)arg2 << 16) | ((u64)(u16)arg3 << 56);
    arg0->unk18 = 0x50;
    arg0->unk20 = ((u64)(u16)arg4 << 32) | ((u64)(u16)arg5 << 16);
    arg0->unk28 = 0x51;
    arg0->unk30 = ((u64)(u16)arg6) | ((u64)(u16)arg7 << 16);
    arg0->unk38 = 0x52;
    arg0->unk48 = 0x53;
    arg0->unk40 = 0;

    return 6;
}
