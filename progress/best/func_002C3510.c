extern s32 func_003E0C98(void *, s32, s32);
extern s32 func_003E0DB0(void *);
extern void func_003F9698(void *);
extern char D_00481890[];
extern char D_00481898[];

typedef struct { void *vt; char pad[0xC]; s32 f10; char pad2[0xC]; s32 f20; char pad3[4]; s32 f28; s32 f2C; } Obj;

s32 func_002C3510(Obj *arg0) {
    s32 ret = 0;
    if (arg0->f2C == 0 && arg0->f28 != 0) {
        int r = func_003E0DB0((char*)arg0 + 0x38);
        if (arg0->f20 != 0) {
            if (r != 0) {
                func_003F9698(D_00481890);
                /* vtable calls omitted */
                r = 0;
            }
            if (r != 0) return r;
        }
        for (;;) {
            if (func_003E0C98((char*)arg0+0x38, arg0->f10, 0x5A0) >= 0) { ret = 1; break; }
            func_003F9698(D_00481898);
            /* delay loops omitted */
        }
    }
    return ret;
}
