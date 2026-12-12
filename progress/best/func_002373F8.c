extern void *D_002AD408(s32);
extern void *func_00234260(void *);
extern void *func_00236008(void *);
extern void *func_00237350(void *);
extern void *func_00237840(void *);

typedef struct {
    s32 unk0;
    s32 unk4;
} Sub;

typedef struct {
    void *unk0;
    void *unk4;
    Sub *sub8;
    Sub *subC;
} Desc;

void func_002373F8(void *arg0, Desc *arg1) {
    void *vt;
    void *obj;
    Sub *s;
    void *dst;
    void *src;
    void *fn;

    src = arg1->unk0;
    if (src != 0) {
        dst = (char *)arg0 + 4;
        *(f32 *)((char *)arg0 + 4) = *(f32 *)((char *)src + 0);
        *(f32 *)((char *)dst + 4) = *(f32 *)((char *)src + 4);
        *(f32 *)((char *)dst + 8) = *(f32 *)((char *)src + 8);
        *(f32 *)((char *)dst + 0xC) = *(f32 *)((char *)src + 0xC);
        *(s32 *)((char *)dst + 0x10) = *(s32 *)((char *)src + 0x10);
    }

    s = arg1->sub8;
    if (s != 0) {
        if (s->unk4 != 0) {
            obj = func_00234260(D_002AD408(8));
            *(void **)((char *)arg0 + 0x18) = obj;
        } else if (s->unk0 != 0) {
            obj = func_00237350(D_002AD408(0x20));
            *(void **)((char *)arg0 + 0x18) = obj;
        } else {
            obj = func_00236008(D_002AD408(4));
            *(void **)((char *)arg0 + 0x18) = obj;
        }
        obj = *(void **)((char *)arg0 + 0x18);
        vt = *(void **)obj;
        fn = *(void **)((char *)vt + 0xAC);
        ((void (*)(void *, Sub *, void *))fn)((char *)obj + *(s16 *)((char *)vt + 0xA8), arg1->sub8, obj);
    }

    s = arg1->subC;
    if (s != 0) {
        if (s->unk4 != 0) {
            obj = func_00234260(D_002AD408(8));
            *(void **)((char *)arg0 + 0x1C) = obj;
        } else if (s->unk0 != 0) {
            obj = func_00237350(D_002AD408(0x20));
            *(void **)((char *)arg0 + 0x1C) = obj;
        } else {
            obj = func_00237840(D_002AD408(4));
            *(void **)((char *)arg0 + 0x1C) = obj;
        }
        obj = *(void **)((char *)arg0 + 0x1C);
        vt = *(void **)obj;
        fn = *(void **)((char *)vt + 0xAC);
        ((void (*)(void *, Sub *, void *))fn)((char *)obj + *(s16 *)((char *)vt + 0xA8), arg1->subC, obj);
    }
}
