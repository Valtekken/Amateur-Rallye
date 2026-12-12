#include "context.h"

extern void func_001D4040(void *, const char *);
extern char D_0044BE48[];
extern char D_0044BE60[];
extern char D_0044BE70[];
extern char D_0044CBC0[];

typedef struct { f32 x; f32 y; f32 z; } Sub;

typedef struct {
    s32 unk0; s32 unk4; char *unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; f32 unk1C; s32 unk20;
    Sub subs[30]; u8 pad[0x198 - 0x24 - 30*0xC]; s32 unk198; s32 unk19C;
} Obj;

Obj *func_00144D58(Obj *arg0) {
    s32 sp[12];
    s32 i;
    Sub *p;
    f32 f0;
    f32 f1;

    func_001D4040(&sp[0], D_0044BE48);
    arg0->unk4 = sp[0]; arg0->unk0 = -1; arg0->unk8 = D_0044CBC0; arg0->unk10 = 0; arg0->unk14 = 0;

    i = 0x1D; do { i--; } while (i != -1);

    arg0->unk198 = 0; arg0->unk19C = 0; arg0->unkC = 0;

    func_001D4040(&sp[4], D_0044BE60);
    arg0->unk10 = sp[4];
    func_001D4040(&sp[4], D_0044BE70);
    arg0->unk14 = sp[4];

    arg0->unk1C = 32.0f; arg0->unk18 = 0; arg0->unk20 = 0;

    p = arg0->subs; i = 0x1D;
    do {
        sp[8] = 0; i--;
        f1 = 0.0f;
        p->x = f1;
        sp[9] = 0; f0 = *(f32 *)&sp[8]; p->y = f0; p->z = f0; sp[10] = 0; p++;
    } while (i >= 0);

    return arg0;
}
