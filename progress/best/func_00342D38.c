extern void func_00344EC8(float *, float *, float *);

void func_00342D38(void *arg0, void *arg1) {
    float sp[4];
    float *d0 = (float *)((char *)arg0 + 0x80);
    float *s0 = (float *)((char *)arg1 + 0x50);
    float *d1 = (float *)((char *)arg0 + 0x90);
    float *s1 = (float *)((char *)arg1 + 0x60);
    float *d2 = (float *)((char *)arg0 + 0xA0);
    float *s2 = (float *)((char *)arg1 + 0x70);
    float *d3 = (float *)((char *)arg0 + 0xB0);
    float *s3 = (float *)((char *)arg1 + 0x80);
    float *d4 = (float *)((char *)arg0 + 0xC0);
    float *s4 = (float *)((char *)arg1 + 0x90);
    float *d5 = (float *)((char *)arg0 + 0xD0);
    float *s5 = (float *)((char *)arg1 + 0xA0);
    float *d6 = (float *)((char *)arg0 + 0xE0);
    float *s6 = (float *)((char *)arg1 + 0xB0);
    float *d7 = (float *)((char *)arg0 + 0xF0);
    float *s7 = (float *)((char *)arg1 + 0xC0);

    d0[0] = s0[0]; d0[1] = s0[1]; d0[2] = s0[2]; d0[3] = s0[3];
    d1[0] = s1[0]; d1[1] = s1[1]; d1[2] = s1[2]; d1[3] = s1[3];
    d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
    d3[0] = s3[0]; d3[1] = s3[1]; d3[2] = s3[2]; d3[3] = s3[3];
    d4[0] = s4[0]; d4[1] = s4[1]; d4[2] = s4[2]; d4[3] = s4[3];
    d5[0] = s5[0]; d5[1] = s5[1]; d5[2] = s5[2]; d5[3] = s5[3];
    d6[0] = s6[0]; d6[1] = s6[1]; d6[2] = s6[2]; d6[3] = s6[3];
    d7[0] = s7[0]; d7[1] = s7[1]; d7[2] = s7[2]; d7[3] = s7[3];

    sp[0] = 0.0f;
    sp[1] = 0.0f;
    sp[2] = *(float *)((char *)arg1 + 0x0);
    sp[3] = 1.0f;
    func_00344EC8(d0, sp, sp);
    *(float *)((char *)arg0 + 0x118) = *(float *)((char *)arg1 + 0x8);
    *(float *)((char *)arg0 + 0x114) = sp[2];
    *(float *)((char *)arg0 + 0x11C) = *(float *)((char *)arg1 + 0xC);
}
