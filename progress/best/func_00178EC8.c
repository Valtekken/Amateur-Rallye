extern void func_001D4040(char *, const char *);
extern float func_001E3610(int, void *);
extern void func_001E3D10(int, void *, int);
extern void func_001E3E90(int, void *, float);
extern char D_0044FE00[];
extern char D_0044FE28[];

void func_00178EC8(void *arg0) {
    char sp[16];
    int t;

    t = func_001E4280();
    func_001D4040(sp, D_0044FE00);
    if (func_001E3610(t, sp) >= 0.01f) {
        t = func_001E4280();
        func_001D4040(sp, D_0044FE28);
        func_001E3D10(t, sp, 1);
    }

    *(float *)(*(char **)((char *)arg0 + 0x98) + 0x94) = *(float *)(*(char **)((char *)arg0 + 0x94) + 0x7C);
    *(float *)(*(char **)((char *)arg0 + 0x98) + 0x98) = *(float *)(*(char **)((char *)arg0 + 0x94) + 0x80);
    *(float *)(*(char **)((char *)arg0 + 0x98) + 0x9C) = *(float *)(*(char **)((char *)arg0 + 0x94) + 0x84);
    *(float *)(*(char **)((char *)arg0 + 0x98) + 0xA0) = *(float *)(*(char **)((char *)arg0 + 0x94) + 0x88);

    func_001E3E90(func_001E4280(), (char *)arg0 + 0xAC, 14.0f);
}
