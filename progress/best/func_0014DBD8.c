extern s32 func_00194C40(void);
extern s32 func_00193BE0(s32);
extern s32 func_00191908(s32);
extern s32 func_00193B60(void);
extern s32 func_001E3598(s32, void *);
extern s32 func_002A2458(void);
extern void func_002A1D30(s32, void *, s32, s32);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E33C8(s32, void *, s32);
extern void func_0021E4F0(void *);
extern s32 D_0044E7FC;
extern char D_0040E6B0[];
extern char D_0040E6B8[];
extern char D_0040E6C0[];
extern char D_0040E6C8[];
extern char D_0040E6D0[];
extern char D_0040E6D8[];
extern char D_0040E6F0[];

void func_0014DBD8(void *arg0, void *arg1) {
    s32 x;

    x = func_00193BE0(func_00194C40());
    if (D_0044E7FC != 0) {
        x = 0;
    }
    if (x) {
        if (func_001E3598(func_001E4280(), D_0040E6D8) == 1) {
            func_002A1D30(func_002A2458(), D_0040E6B0, 0, 1);
            func_001E3D10(func_001E4280(), D_0040E6B8, 1);
        } else {
            switch (func_00191908(func_00193B60())) {
            case 1:
                func_002A1D30(func_002A2458(), D_0040E6C8, 0, 1);
                if (func_001E3598(func_001E4280(), D_0040E6F0) != 0) {
                    func_001E3D10(func_001E4280(), D_0040E6B8, 0);
                } else {
                    func_001E3D10(func_001E4280(), D_0040E6B8, 1);
                }
                break;
            case 2:
                func_002A1D30(func_002A2458(), D_0040E6D0, 0, 1);
                if (func_001E3598(func_001E4280(), D_0040E6F0) != 0) {
                    func_001E3D10(func_001E4280(), D_0040E6B8, 0);
                    func_001E3D10(func_001E4280(), D_0040E6C0, 0);
                } else {
                    func_001E3D10(func_001E4280(), D_0040E6B8, 1);
                    func_001E3D10(func_001E4280(), D_0040E6C0, 1);
                }
                break;
            }
        }
        func_001E33C8(func_001E4280(), D_0040E6B8, 0);
        func_001E33C8(func_001E4280(), D_0040E6C0, 0);
    }
    func_0021E4F0(arg1);
}
