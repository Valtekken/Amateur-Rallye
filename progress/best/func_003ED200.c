typedef struct {
    float f0;
    float f4;
    int i8;
    int iC;
    int i10;
    int i14;
    float f18;
    float f1C;
} S;

typedef struct {
    char pad[8];
    int i8;
} T;

extern S D_0049D4A0;
extern int D_0043C070;
extern T *func_002003C0(void);
extern void func_003ED0E0(S *, T *);
extern int func_001D4010(void *);
extern void func_002CEC78(int);
extern void func_002CEBC0(int, float, int);
extern void func_002CEB78(int, float);
extern int func_002CD128(void);
extern void func_002CD170(int);
extern void func_003ED130(S *, S *);

void func_003ED200(void)
{
    S local;
    int flag;

    func_003ED0E0(&local, func_002003C0());
    if (D_0043C070 == 0)
        return;
    flag = 0;
    if (local.f0 == D_0049D4A0.f0 &&
        local.f4 == D_0049D4A0.f4 &&
        local.i8 == D_0049D4A0.i8 &&
        local.iC == D_0049D4A0.iC &&
        local.f18 == D_0049D4A0.f18 &&
        local.f1C == D_0049D4A0.f1C &&
        local.i10 == D_0049D4A0.i10)
        flag = 1;
    if (!flag) {
        if (local.i8 == D_0049D4A0.i8) {
            if (local.i8 < 5 && local.i8 >= 2) {
                if (D_0049D4A0.f1C != local.f1C)
                    func_002CEB78(func_001D4010(&local.i10), local.f1C);
            }
        } else if (local.i8 == 0) {
            func_002CEC78(func_001D4010(&D_0049D4A0.i10));
        } else if (local.i8 == 1) {
            if (D_0049D4A0.i8 != 0)
                func_002CEC78(func_001D4010(&D_0049D4A0.i10));
            func_002CEBC0(func_001D4010(&local.i10), local.f1C, local.iC);
            if (local.f0 != 0.0f) {
                local.i8 = 4;
                func_002003C0()->i8 = 4;
            } else {
                func_002003C0()->i8 = 2;
            }
        }
    }
    func_003ED130(&D_0049D4A0, &local);
    func_002CD170(func_002CD128());
}
