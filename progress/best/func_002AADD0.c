typedef struct Obj Obj;
typedef struct Vtable Vtable;

typedef s32 (*Fn48)(void *, void *, s32, s32);
typedef void (*FnF)(void *, f32);
typedef void (*FnX)(void *, s32, void *, void *);
typedef s32 (*Fn70)(void *, void *, s32);
typedef void (*FnCleanup)(void *, s32);

struct Obj { char pad0[8]; Vtable *vt; };
typedef struct { void *ptr; f32 f4; f32 f8; f32 fC; } Arg2;

extern Obj *func_002B8C18(void);
extern void *D_002AD408(s32);
extern void *func_00276FA0(void *, s32, s32);

s32 func_002AADD0(void *arg0, void *arg1, Arg2 *arg2) {
    s32 result = 0;
    Obj *obj;
    u8 *vt;
    u8 *slot1, *slot2, *slot3;
    void *recv1, *recv2, *recv3;
    void *p;

    obj = func_002B8C18();

    vt = (u8 *)obj->vt;
    if (((Fn48)*(void **)(vt + 0x4C))(
            (u8 *)obj + *(s16 *)(vt + 0x48), arg1, 1, 0) != 0) {
        vt = (u8 *)obj->vt;
        ((FnF)*(void **)(vt + 0x7C))((u8 *)obj + *(s16 *)(vt + 0x78), arg2->fC);

        vt = (u8 *)obj->vt;
        slot1 = vt + 0x88;
        recv1 = (u8 *)obj + *(s16 *)(vt + 0x88);
        ((FnX)*(void **)(slot1 + 4))(
            recv1,
            arg2->ptr ? *(s32 *)((u8 *)arg2->ptr + 8) : 0,
            arg2->ptr,
            slot1);

        vt = (u8 *)obj->vt;
        slot2 = vt + 0x88;
        recv2 = (u8 *)obj + *(s16 *)(vt + 0x88);
        ((FnX)*(void **)(slot2 + 4))(
            recv2,
            arg2->ptr ? *(s32 *)((u8 *)arg2->ptr + 0xC) : 0,
            arg2->ptr,
            slot2);

        vt = (u8 *)obj->vt;
        ((FnF)*(void **)(vt + 0x7C))((u8 *)obj + *(s16 *)(vt + 0x78), arg2->f4);
        vt = (u8 *)obj->vt;
        ((FnF)*(void **)(vt + 0x7C))((u8 *)obj + *(s16 *)(vt + 0x78), arg2->f8);

        vt = (u8 *)obj->vt;
        slot3 = vt + 0x70;
        recv3 = (u8 *)obj + *(s16 *)(vt + 0x70);
        p = arg2->ptr;
        if (p == NULL) {
            p = func_00276FA0(D_002AD408(0x10), 0x32, 0x32);
        }
        result = ((Fn70)*(void **)(slot3 + 4))(
            recv3,
            *(s32 *)((u8 *)p + 4),
            (arg2->ptr ? *(s32 *)((u8 *)arg2->ptr + 8) : 0) *
            (arg2->ptr ? *(s32 *)((u8 *)arg2->ptr + 0xC) : 0) * 4);
    }

    if (obj != NULL) {
        vt = (u8 *)obj->vt;
        ((FnCleanup)*(void **)(vt + 0xC))((u8 *)obj + *(s16 *)(vt + 8), 3);
    }
    return result;
}
