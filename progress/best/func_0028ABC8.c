float func_0015ACB0(void);
float func_003F2F50(float);
float func_003F3140(float);

typedef struct {
    char pad[0xC];
    int unkC;
    float f10;
    float f14;
    float f18;
    float f1C;
    char pad20[4];
    float f24;
} Unk0;

typedef struct {
    char pad[0x50];
    float f50;
    char pad54[4];
    float f58;
} Unk1Inner;

void func_0028ABC8(Unk0 *arg0, void *arg1) {
    float s, c;

    if (arg0->unkC == 0) {
        arg0->unkC = 1;
    }
    arg0->f18 = arg0->f18 + arg0->f14;
    if ((2.0f * func_0015ACB0()) <= arg0->f18) {
        arg0->f18 = arg0->f18 - (2.0f * func_0015ACB0());
    }
    s = func_003F3140(arg0->f18) * arg0->f10;
    c = -func_003F2F50(arg0->f18) * arg0->f10;
    (*(Unk1Inner **)((char*)arg1 + 0x50))->f50 =
        (*(Unk1Inner **)((char*)arg1 + 0x50))->f50 + (-arg0->f1C + s);
    (*(Unk1Inner **)((char*)arg1 + 0x50))->f58 =
        (*(Unk1Inner **)((char*)arg1 + 0x50))->f58 + (-arg0->f24 + c);
    arg0->f1C = s;
    arg0->f24 = c;
}
