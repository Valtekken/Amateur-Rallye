typedef struct { int d[9]; } S36;
extern float D_00426508[];
extern S36 D_00426450;

void func_00266C38(void *a) {
    char *b = (char *)a + 0x28;
    S36 *src1 = &D_00426450;
    float *d = D_00426508;
    float *p0 = (float *)((char *)a + 0x104);
    float *p1 = (float *)((char *)a + 0x110);
    float *p2 = (float *)((char *)a + 0x11C);
    float *p3 = (float *)((char *)a + 0x128);
    float *p4 = (float *)((char *)a + 0x18C);
    float *p5 = (float *)((char *)a + 0x198);
    float *p6 = (float *)((char *)a + 0x1A4);
    float *p7 = (float *)((char *)a + 0x1B0);

    *(int *)((char *)a + 0x24) = 0;
    *(float *)((char *)a + 0x20) = 1.0f;
    *(float *)((char *)a + 0x28) = 1.0f;
    *(float *)(b + 0x20) = 1.0f;
    *(int *)(b + 4) = 0;
    *(int *)(b + 8) = 0;
    *(int *)(b + 0xC) = 0;
    *(float *)(b + 0x10) = 1.0f;
    *(int *)(b + 0x14) = 0;
    *(int *)(b + 0x18) = 0;
    *(int *)(b + 0x1C) = 0;

    *(S36 *)((char *)a + 0x4C) = *src1;
    *(S36 *)((char *)a + 0x70) = *src1;

    p0[0] = d[0];
    p0[1] = d[1];
    p0[2] = d[2];
    p1[0] = d[0];
    p1[1] = d[1];
    p1[2] = d[2];
    p2[0] = d[0];
    p2[1] = d[1];
    p2[2] = d[2];
    p3[0] = d[0];
    p3[1] = d[1];
    p3[2] = d[2];
    p4[0] = d[0];
    p4[1] = d[1];
    p4[2] = d[2];
    p5[0] = d[0];
    p5[1] = d[1];
    p5[2] = d[2];
    p6[0] = d[0];
    p6[1] = d[1];
    p6[2] = d[2];
    p7[0] = d[0];
    p7[1] = d[1];
    p7[2] = d[2];

    *(int *)a = 1;
    *(int *)((char *)a + 0x1C8) = 0;
}
