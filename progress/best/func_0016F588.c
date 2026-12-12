#include "context.h"

extern s32 D_002AD408(s32);
extern s32 func_00170390(s32);
extern s32 func_00171308(s32);
extern void func_00265FF8(void);
extern u32 D_004735C8[14];
extern f32 D_00426508[4];

typedef struct {
    u8 pad0[0x14]; void *vtable; u8 pad1[0x1C];
    s32 field_34; s32 field_38; f32 field_3C; f32 field_40; f32 field_44; f32 field_48; f32 field_4C; f32 field_50; f32 field_54; f32 field_58; f32 field_5C;
    s32 field_60; s32 field_64; s32 field_68; s32 field_6C; s32 field_70; s32 field_74; s32 field_78; s32 field_7C; s32 field_80;
    u8 pad2[0x58]; s32 field_DC; s32 field_E0; s32 field_E4; f32 field_E8; f32 field_EC; f32 field_F0; s32 field_F4; s32 field_F8; s32 field_FC; s32 field_100; s32 field_104; s32 field_108; s32 field_10C;
} Obj;

void *func_0016F588(void *arg0) {
    Obj *s = (Obj *)arg0;
    f32 *sub = &s->field_E8;

    func_00265FF8();

    *(s32 *)&sub[0] = 0;
    s->vtable = (void *)D_004735C8;
    *(s32 *)&sub[1] = 0;
    *(s32 *)&sub[2] = 0;
    s->field_34 = 0;
    s->field_38 = func_00170390(D_002AD408(0x30));

    s->field_3C = 0.0f; s->field_40 = 0.0f; s->field_44 = 0.0f; s->field_48 = 0.0f; s->field_4C = 0.0f;
    s->field_50 = 0.0f; s->field_54 = 0.0f; s->field_58 = 0.0f; s->field_5C = 0.0f;
    s->field_60 = 0; s->field_64 = 0; s->field_68 = 0; s->field_6C = 0;

    s->field_70 = func_00171308(D_002AD408(8));
    s->field_74 = 0; s->field_78 = 0; s->field_7C = 0; s->field_80 = 1;
    s->field_DC = 0; s->field_E0 = 0; s->field_E4 = 0;

    sub[0] = D_00426508[0]; sub[1] = D_00426508[1]; sub[2] = D_00426508[2];
    s->field_F4 = 0; s->field_F8 = 0; s->field_FC = 2; s->field_100 = 0; s->field_104 = 0; s->field_108 = 1; s->field_10C = 0;

    return arg0;
}
