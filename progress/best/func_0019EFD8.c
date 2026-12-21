#include "context.h"

extern s32 func_001E4280(void);
extern s32 func_001E3598(s32, void *);
extern s32 func_001E3D10(s32, void *, int);
extern s32 func_00200270(s32);
extern s32 func_002003C0(void);
extern s32 func_003ED178(void);
extern s32 func_003F9698(void *, void *, int);
extern void func_001D4040(void *, void *);

extern char D_0040E6F0[];
extern char D_0044E920[];
extern char D_0046F820[];
extern char D_00472268[];
extern char D_004722B8[];
extern char D_004722D0[];

void func_0019EFD8(void *arg0) {
    register s32 *ptr = (s32 *)arg0;

    if (ptr[0x18] != 0) {
        return;
    }
    func_001E4280();

    if (ptr[0x0C] != 0) {
        func_001E3598(1, arg0);
    }

    if (ptr[0x0D] != 0) {
        func_001E3D10(1, arg0, 0x30);
    }

    func_001E4280();

    func_003F9698(arg0, D_0046F820, 0xCC);

    ptr[0x18] = 1;
}
