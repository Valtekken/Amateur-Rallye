struct VTbl {
    char pad0[0x18];
    s16 off1;
    char pad1A[2];
    void (*fn1)(void *, void *);
    s16 off2;
    char pad22[2];
    void (*fn2)(void *, void *);
};

struct Obj {
    char pad0[0x10];
    s32 f10;
    struct VTbl *vt;
};

struct A0 {
    char pad0[8];
    s32 f8;
    char padC[4];
    struct Obj **list;
    char pad14[0xC];
    s32 *f20;
};

void func_00269748(struct A0 *arg0, s32 arg1)
{
    s32 sum = 0;
    s32 n = 0;
    arg0->f8 = 0;
    if (arg1 > 0) {
        s32 countdown = arg1;
        struct Obj **list = arg0->list;
        do {
            struct Obj *obj = *list++;
            sum += obj->f10;
        } while (--countdown != 0);
        n = arg1;
    }
    
    struct Obj *obj = arg0->list[n];
    struct VTbl *vt = obj->vt;
    vt->fn1((char *)obj + vt->off1, (char *)arg0->f20 + sum * 4);
    
    obj = arg0->list[n];
    vt = obj->vt;
    vt->fn2((char *)obj + vt->off2, (char *)arg0->f20 + sum * 4);
}
