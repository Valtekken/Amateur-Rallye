typedef struct { float x[8]; } Big;
extern void *D_00473050;

static inline void touch(Big *p) { p->x[0] = p->x[0]; }

void *func_001B7090(void *arg0, int *arg1)
{
    char *a = (char *)arg0;
    char *p8 = a + 8;
    char *p14 = a + 0x14;
    char *p58 = a + 0x58;
    char *p70 = a + 0x70;
    char *p88 = a + 0x88;
    char *p94 = a + 0x94;
    Big t;

    touch(&t);
    *(void **)a = &D_00473050;
    *(int *)(a + 4) = 0;
    *(int *)(a + 8) = 0;
    *(float *)(p8 + 4) = 3.0f;
    *(float *)(p8 + 8) = -10.0f;
    *(int *)(a + 0x14) = 0;
    *(int *)(p14 + 4) = 0;
    *(float *)(p14 + 8) = 5.0f;
    *(int *)(a + 0x20) = 1;
    *(int *)(a + 0x24) = 0;
    *(int *)(a + 0x28) = 1;
    *(int *)(a + 0x2C) = 0;
    *(int *)(a + 0x30) = 0;
    *(int *)(a + 0x34) = 0;
    *(float *)(a + 0x38) = 2.0f;
    *(int *)(a + 0x3C) = 0x3C;
    *(float *)(a + 0x40) = 5.0f;
    *(float *)(a + 0x44) = 2.0f;
    *(float *)(a + 0x48) = -4.0f;
    *(float *)(a + 0x4C) = 90.0f;
    *(float *)(a + 0x50) = 30.0f;
    *(int *)(a + 0x54) = 0;
    *(float *)(a + 0x58) = 100.0f;
    *(float *)(p58 + 4) = 100.0f;
    *(float *)(p58 + 8) = 100.0f;
    *(float *)(a + 0x64) = 100.0f;
    *(float *)(a + 0x68) = 100.0f;
    *(float *)(a + 0x6C) = 100.0f;
    *(float *)(a + 0x70) = 100.0f;
    *(float *)(p70 + 4) = 100.0f;
    *(float *)(p70 + 8) = 100.0f;
    *(float *)(a + 0x7C) = 100.0f;
    *(float *)(a + 0x80) = 100.0f;
    *(float *)(a + 0x84) = 100.0f;
    *(int *)(a + 0x88) = 0;
    *(int *)(p88 + 4) = 0;
    *(int *)(p88 + 8) = 0;
    *(int *)(a + 0x94) = 0;
    *(int *)(p94 + 4) = 0;
    *(int *)(p94 + 8) = 0;
    *(int *)(a + 4) = *arg1;
    return arg0;
}
