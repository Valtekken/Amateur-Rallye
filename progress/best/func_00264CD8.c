typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

typedef struct { s32 unkC; } S_Unk50;
typedef struct { S_Unk50 *unk50; } S_Unk;
typedef struct { S_Unk **unk00; } S_Arg1;

extern s32 func_00265668(void *, s32, void *, f32 *, f32);
extern s32 func_00265038(void *, void *, void *, void *, void *, f32 *);
extern f32 func_003F3E80(f32);

void *func_00264CD8(void *arg0, S_Arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    S_Unk *a = arg1->unk00[arg4];
    S_Unk *b = arg1->unk00[arg5];
    f32 buf1[3] = {0,0,0};
    f32 buf2[3] = {0,0,0};
    f32 buf3[3] = {0,0,0};
    f32 buf4[3] = {0,0,0};
    f32 acc0 = 0.0f, acc1 = 0.0f, acc2 = 0.0f;
    f32 val;
    s32 found1 = 0, found2 = 0;
    f32 scale = 1.0f;
    f32 f20;

    if ((a == 0) || (b == 0) || (a->unk50 == 0) || (b->unk50 == 0) ||
        (a->unk50->unkC == 0) || (b->unk50->unkC == 0)) {
        ((f32 *)arg0)[0] = 0.0f;
        ((f32 *)arg0)[1] = 0.0f;
        ((f32 *)arg0)[2] = 0.0f;
        return arg0;
    }

    val = 0.5f;
    func_00265668(arg1, arg2, a, buf1, val);
    func_00265668(arg1, arg3, b, buf2, 0.5f);

    if (func_00265038(arg1, a, buf1, b, buf2, buf3)) {
        f32 d = buf3[0]*buf3[0] + buf3[1]*buf3[1] + buf3[2]*buf3[2];
        if (d == d) {
            d = func_003F3E80(d + buf3[2]*buf3[2]);
        }
        acc0 += d;
        acc1 += buf3[0];
        acc2 += buf3[1];
        found1 = 1;
    }
    if (func_00265038(arg1, b, buf2, a, buf1, buf4)) {
        f32 d = buf4[0]*buf4[0] + buf4[1]*buf4[1] + buf4[2]*buf4[2];
        if (d == d) {
            d = func_003F3E80(d + buf4[2]*buf4[2]);
        }
        acc0 += d;
        acc1 -= buf4[0];
        acc2 -= buf4[1];
        found2 = 1;
        if (found1) scale = 0.5f;
    }

    f20 = acc0 * acc0 + acc1 * acc1 + acc2 * acc2;
    if (!(f20 <= 1.1920929e-7f)) {
        f32 inv;
        if (acc2 != acc2) {
            inv = func_003F3E80(f20);
        } else {
            inv = 1.0f / f20;
        }
        acc0 *= inv;
        acc1 *= inv;
        acc2 *= inv;
    } else {
        acc0 = 0.0f; acc1 = 0.0f; acc2 = 0.0f;
    }
    acc0 *= scale;
    acc1 *= scale;
    acc2 *= scale;
    ((f32 *)arg0)[0] = acc0;
    ((f32 *)arg0)[1] = acc1;
    ((f32 *)arg0)[2] = acc2;
    buf3[0] = acc0; buf3[1] = acc1; buf3[2] = acc2;
    return arg0;
}
