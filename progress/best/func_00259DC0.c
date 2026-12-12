typedef struct { float x, y, z, w; } V;
extern int func_0023E8C0(void *, float *);
extern float D_00479C98;
extern float D_00479C9C;
#define F(p,o) (*(float*)((char*)(p)+(o)))
#define P(p,o) (*(void**)((char*)(p)+(o)))

void *func_00259DC0(void *arg0, void *unused, void *arg2, float fparg0) {
    volatile V v0, v1, v2, v3, v4;
    void *t3 = (char *)arg2 + 0xC;
    void *t8 = P(arg2,0x50);
    float f13 = F(arg2,0xC);
    void *t6 = (char *)t8 + 0x11C;
    float f10 = F(t3,8);
    float f12 = -fparg0 * F(t8,0x24);
    float f7 = F(t3,4);
    float f5 = f10 * f12;
    float f3 = f13 * f12;
    float f12b = f7 * f12;
    v1.z = f5; v1.x = f3; v1.y = f12b;
    float f8 = F(t8,0x11C) + f3;
    float f9 = F(t6,4) + f12b;
    float f5b = F(t6,8) + f5;
    v0.x = f8; v0.y = f9; v0.z = f5b;
    float f1 = (f8 * f13) + (f9 * f7) + (f5b * f10);
    if (f1 < (D_00479C98 * D_00479C9C)) {
        float f0 = f10 * f1;
        float f6 = F(arg2,0x20);
        float f2 = f13 * f1;
        float f3b = f7 * f1;
        v1.z = f0; v1.x = f2; v1.y = f3b;
        v0.z = f5b - f0; v0.x = f8 - f2; v0.y = f9 - f3b;
        float f0b = F(t8,0x20);
        float f1b = f10 * f0b;
        float f2b = f13 * f0b;
        float f0c = f7 * f0b;
        float f3c = f1b * D_00479C9C;
        float f4 = f2b * D_00479C9C;
        float f1c = f0c * D_00479C9C;
        float f2c = f3c * f7;
        float f0d = f4 * f7;
        float f3d = f1c * f7;
        v4.z = f1b; v4.x = f2b; v4.y = f0c;
        v3.z = f3c; v3.x = f4; v3.y = f1c;
        v2.z = f2c; v2.x = f0d; v2.y = f3d;
        v1.z = f2c * f6; v1.x = f0d * f6; v1.y = f3d * f6;
        func_0023E8C0(arg2, (float*)&v1);
    }
    F(arg0,0) = v0.x; F(arg0,4) = v0.y; F(arg0,8) = v0.z;
    return arg0;
}
