typedef struct {
    f32 x, y, z, w;
} Vec4f0015D7C8;

typedef struct {
    u8 pad0[0x30];
    Vec4f0015D7C8 unk30;
    u8 pad40[0x10];
    Vec4f0015D7C8 unk50;
    u8 pad60[0x10];
    u64 flags70;
} SubObjA0015D7C8;

typedef struct {
    u8 pad0[0x50];
    SubObjA0015D7C8 *unk50;
} ObjA0015D7C8;

typedef struct {
    u8 pad0[0x10];
    s16 offset10;
    u8 pad12[0x02];
    void (*fn14)(void *target, void *arg0);
} VtB0015D7C8;

typedef struct {
    VtB0015D7C8 *vt;
    u8 pad4[0x0C];
    Vec4f0015D7C8 unk10;
    u8 unk20[0x30];
    Vec4f0015D7C8 unk50;
    u8 pad60[0x04];
    s32 unk64;
    u8 pad68[0x20];
    s32 unk88;
} ObjB0015D7C8;

extern u8 D_0044E8E8[];
extern u8 D_0044E900[];

extern void *D_002AD408(s32 size);
extern ObjA0015D7C8 *func_0021E290(void *mem);
extern ObjB0015D7C8 *func_00205BF8(void *mem);
extern void func_0021E540(ObjA0015D7C8 *a, ObjB0015D7C8 *b);
extern void func_00205EA0(ObjB0015D7C8 *b);
extern void func_001D4810(void *dst, void *src);
extern void func_002062A8(ObjB0015D7C8 *b, void *data);
extern void func_001525D8(void *dst, void *src, f32 val);
extern void func_00206338(ObjB0015D7C8 *b, Vec4f0015D7C8 *vec);
extern void func_002063A0(ObjB0015D7C8 *b, Vec4f0015D7C8 *vec);
extern void func_001D4040(void *dst, void *src);
extern void func_0021E748(ObjA0015D7C8 *a, void *data);
extern void func_0021E740(ObjA0015D7C8 *a, s32 flag);

void func_0015D7C8(void *arg0, f32 arg1, f32 arg2) {
    ObjA0015D7C8 *objA;
    ObjB0015D7C8 *objB;
    SubObjA0015D7C8 *subA;
    Vec4f0015D7C8 *p50;
    Vec4f0015D7C8 *p10;
    Vec4f0015D7C8 stack_vec0;
    Vec4f0015D7C8 stack_vec1;
    f32 f_one = 1.0f;
    f32 f_zero;

    objA = func_0021E290(D_002AD408(0x7C));
    objB = func_00205BF8(D_002AD408(0x90));

    func_0021E540(objA, objB);
    func_00205EA0(objB);

    *(s32 *)&stack_vec0 = 0;
    func_001D4810(&stack_vec0, D_0044E8E8);
    func_002062A8(objB, &stack_vec0);

    func_001525D8(objB->unk20, objB->unk20, f_one);

    stack_vec1.x = 0.0f;
    stack_vec1.y = 0.0f;
    stack_vec1.z = 0.0f;
    f_zero = stack_vec1.x;

    p50 = &objB->unk50;
    p50->x = f_zero;
    p50->w = f_one;
    p50->y = stack_vec1.y;
    p50->z = stack_vec1.z;

    stack_vec0.y = f_one;
    stack_vec0.z = f_one;
    stack_vec0.w = f_one;
    stack_vec0.x = f_one;

    p10 = &objB->unk10;
    p10->x = f_one;
    p10->y = stack_vec0.y;
    p10->z = stack_vec0.z;
    p10->w = stack_vec0.w;

    objB->unk64 = 1;
    objB->unk88 += 2;

    stack_vec0.x = f_one;
    stack_vec0.y = f_one;
    stack_vec0.z = f_one;
    stack_vec0.w = f_one;
    func_00206338(objB, &stack_vec0);

    stack_vec0.x = arg1;
    stack_vec0.y = arg2;
    stack_vec0.z = f_zero;
    func_002063A0(objB, &stack_vec0);

    {
        VtB0015D7C8 *vt = objB->vt;
        vt->fn14((u8 *)objB + vt->offset10, arg0);
    }

    subA = objA->unk50;
    stack_vec0.y = f_one;
    stack_vec0.z = f_zero;
    stack_vec0.x = f_zero;
    p50 = &subA->unk30;
    p50->x = f_zero;
    p50->y = stack_vec0.y;
    p50->w = f_zero;
    p50->z = stack_vec0.z;

    subA = objA->unk50;
    subA->flags70 = (subA->flags70 & ~0x100000000ULL) | 0x100000000ULL;

    func_001D4040(&stack_vec0, D_0044E900);
    func_0021E748(objA, &stack_vec0);

    subA = objA->unk50;
    stack_vec0.y = f_zero;
    stack_vec0.z = f_zero;
    stack_vec0.x = f_zero;
    p50 = &subA->unk50;
    p50->x = f_zero;
    p50->y = stack_vec0.y;
    p50->w = f_one;
    p50->z = stack_vec0.z;

    func_0021E740(objA, 1);
}
