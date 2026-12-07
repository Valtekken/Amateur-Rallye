void func_001FD0D8(void);
s32 func_001FDE60(void);
void *func_001FDBA8(s32, s32 *);
void *D_002AD408(s32);

typedef struct {
    s32 a;
    s32 b;
    s32 pad0;
    s32 pad1;
    f32 m[16];
} Mat; /* 0x50 bytes */

typedef struct {
    char *begin;
    char *end;
} MatVec;

void func_001FCC58(void *arg0, s32 *arg1, s32 arg2) {
    f32 zero;
    MatVec *v;
    Mat *src;
    Mat *dst;

    func_001FD0D8();
    v = (MatVec *)func_001FDBA8(func_001FDE60(), arg1);
    if (v == (MatVec *)0) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if ((u32)arg2 >= (u32)(((s32)(v->end - v->begin) * (s32)0xCCCCCCCD) >> 4)) {
        return;
    }

    dst = (Mat *)D_002AD408(0x50);
    zero = 0.0f;
    dst->a = 0;
    dst->b = 0;
    dst->m[0] = 1.0f;
    dst->m[1] = zero;
    dst->m[2] = zero;
    dst->m[3] = zero;
    dst->m[4] = zero;
    dst->m[5] = 1.0f;
    dst->m[6] = zero;
    dst->m[7] = zero;
    ((void **)arg0)[0] = dst;
    ((s32 *)arg0)[1] = arg2;
    dst->m[8] = zero;
    dst->m[9] = zero;
    dst->m[10] = 1.0f;
    dst->m[11] = zero;
    dst->m[12] = zero;
    ((s32 *)arg0)[2] = *arg1;
    dst->m[13] = zero;
    dst->m[14] = zero;
    dst->m[15] = 1.0f;

    src = (Mat *)(v->begin + arg2 * 0x50);
    dst->a = src->a;
    dst->b = src->b;
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[1];
    dst->m[2] = src->m[2];
    dst->m[3] = src->m[3];
    dst->m[4] = src->m[4];
    dst->m[5] = src->m[5];
    dst->m[6] = src->m[6];
    dst->m[7] = src->m[7];
    dst->m[8] = src->m[8];
    dst->m[9] = src->m[9];
    dst->m[10] = src->m[10];
    dst->m[11] = src->m[11];
    dst->m[12] = src->m[12];
    dst->m[13] = src->m[13];
    dst->m[14] = src->m[14];
    dst->m[15] = src->m[15];
}
