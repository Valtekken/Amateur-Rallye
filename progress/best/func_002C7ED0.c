typedef struct Vtbl {
    s32 pad[14];
    s16 off;
    float (*fn)(void *, s32);
} Vtbl;

typedef struct Obj {
    Vtbl *vt;        /* 0x00 */
    s32 pad04[4];    /* 0x04 */
    s16 f14;         /* 0x14 */
    s16 f16;         /* 0x16 */
    s16 pad18;       /* 0x18 */
    u16 nAxis;       /* 0x1A */
    u16 nSlider;     /* 0x1C */
    s16 pad1E;       /* 0x1E */
    s32 pad20;       /* 0x20 */
    s32 pad24;       /* 0x24 */
    s16 f28;         /* 0x28 */
    s16 pad2A;       /* 0x2A */
    s32 pad2C;       /* 0x2C */
    u16 f30;         /* 0x30 */
    u16 f32;         /* 0x32 */
} Obj;

extern s32 func_002AD350(float);
extern float func_002C82D0(void *, s32);
extern void func_003F9698(const char *, ...);
extern char D_00482058[], D_00482070[], D_00482078[], D_004820A0[], D_004820A8[], D_004820B8[], D_004820C8[];

void func_002C7ED0(Obj *a)
{
    s32 i;
    Vtbl *vt;
    float f;

    func_003F9698(D_00482058, a->f14, a->f16);
    func_003F9698(D_00482070, a->f28);
    func_003F9698(D_00482078, a->f30, a->f32);
    if (a->nAxis) {
        func_003F9698(D_004820A0);
        for (i = 0; i < a->nAxis; i++) {
            vt = *(Vtbl **)a;
            f = vt->fn((char *)a + vt->off, i);
            func_003F9698(D_004820A8, i, func_002AD350(f));
        }
    }
    if (a->nSlider) {
        func_003F9698(D_004820B8);
        for (i = 0; i < a->nSlider; i++) {
            func_003F9698(D_004820A8, i, func_002AD350(func_002C82D0(a, i)));
        }
    }
    func_003F9698(D_004820C8);
}
