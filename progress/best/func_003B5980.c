extern void func_00250350(void *, s32);

typedef struct VT5980 {
    char pad[144];
    s16 delta;
    u16 pad2;
    s32 (*read)(void *, s32 *);
} VT5980;

typedef struct OB5980 {
    s32 a;
    s32 b;
    VT5980 *vt;
} OB5980;

typedef struct A5980 {
    char pad[0xC];
    s32 *arr;
} A5980;

void func_003B5980(void *unused, A5980 *arg1, void *arg2, OB5980 *arg3) {
    s32 sp0;
    s32 sp4;
    s32 i;
    VT5980 *vt;

    i = 0;
    vt = arg3->vt;
    vt->read((char *)arg3 + vt->delta, &sp0);
    if (sp0 > 0) {
        do {
            vt = arg3->vt;
            vt->read((char *)arg3 + vt->delta, &sp4);
            func_00250350(arg2, arg1->arr[sp4]);
            i++;
        } while (i < sp0);
    }
}
