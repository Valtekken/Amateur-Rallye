extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void func_001D4040(char *, const char *);
extern s32 D_00425D60;
extern s32 D_00425D64;
extern s32 D_00425D68;
extern s32 D_00425D6C;
extern char D_004714C8[];
extern char D_004714E0[];
extern char D_004714F8[];
extern char D_00471510[];
extern char D_0048DDB0[];
extern char D_0048DDB8[];
extern char D_0048DDC0[];
extern char D_0048DDC8[];

s32 func_00192190(s32 arg0, s32 arg1)
{
    if (D_00425D60 == 0) {
        func_001D4040(D_0048DDB0, D_004714C8);
        D_00425D60 = 1;
    }
    if (D_00425D64 == 0) {
        func_001D4040(D_0048DDB8, D_004714E0);
        D_00425D64 = 1;
    }
    if (D_00425D68 == 0) {
        func_001D4040(D_0048DDC0, D_004714F8);
        D_00425D68 = 1;
    }
    if (D_00425D6C == 0) {
        func_001D4040(D_0048DDC8, D_00471510);
        D_00425D6C = 1;
    }

    switch (arg1) {
    case 0:
        return func_001E3650(func_001E4280(), (s32)D_0048DDB0);
    case 1:
        return func_001E3650(func_001E4280(), (s32)D_0048DDB8);
    case 2:
        return func_001E3650(func_001E4280(), (s32)D_0048DDC0);
    case 3:
        return func_001E3650(func_001E4280(), (s32)D_0048DDC8);
    default:
        return 0;
    }
}
