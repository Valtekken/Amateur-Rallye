typedef struct SubDesc0031EF88 {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ s16 offset8;
    /* 0x0A */ u8 padA[0x02];
    /* 0x0C */ void (*dtor)(void *target, s32 mode);
} SubDesc0031EF88;

typedef struct Obj0031EF88 {
    /* 0x00 */ s32 refcount;
    /* 0x04 */ SubDesc0031EF88 *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x04];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x08];
    /* 0x38 */ s32 unk38;
} Obj0031EF88;

typedef struct Vt0031EF88 {
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s16 offset68;
    /* 0x6A */ u8 pad6A[0x02];
    /* 0x6C */ void (*cb)(void *target, Obj0031EF88 **out_obj, void *arg2);
} Vt0031EF88;

typedef struct Target0031EF88 {
    /* 0x000 */ u8 pad0[0x148];
    /* 0x148 */ Vt0031EF88 *vt;
} Target0031EF88;

extern u8 D_004854F0[];
extern void *D_002AD408(s32 size);
extern void func_00327D08(Obj0031EF88 *obj);

Obj0031EF88 **func_0031EF88(Obj0031EF88 **arg0, Target0031EF88 *arg1, void *arg2) {
    Obj0031EF88 *obj;
    Obj0031EF88 *slot;
    Vt0031EF88 *vt;

    obj = (Obj0031EF88 *)D_002AD408(0x40);
    obj->unkC = 2;
    obj->unk18 = 0x7FFFFFFF;
    obj->unk4 = (SubDesc0031EF88 *)D_004854F0;
    obj->refcount = 0;
    obj->unk8 = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->unk20 = 0;
    obj->unk2C = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk38 = 1;

    func_00327D08(obj);
    slot = obj;
    if (obj != NULL) {
        obj->refcount += 1;
    }

    vt = arg1->vt;
    vt->cb((u8 *)arg1 + vt->offset68, &slot, arg2);

    if (slot != NULL) {
        *arg0 = slot;
        slot->refcount += 1;
    }

    if (slot != NULL) {
        s32 next_ref = slot->refcount - 1;
        slot->refcount = next_ref;
        if (next_ref == 0) {
            SubDesc0031EF88 *sub = slot->unk4;
            sub->dtor((u8 *)slot + sub->offset8, 3);
        }
    }

    return arg0;
}
