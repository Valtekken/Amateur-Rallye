typedef struct S_00270138 {
    s32 unk0;
    s32 *unk4;
    s32 *unk8;
} S_00270138;
typedef struct S_00270138_1 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
} S_00270138_1;

extern void *func_00152D28(void *, void *);
extern void *func_001C5A30(void *, void *, void *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern s32 D_0040E618[];

void func_0020F780(void *arg0, void *arg1, void *arg2) {
    S_00270138 *sp = (S_00270138 *) arg0;
    S_00270138_1 *svp = (S_00270138_1 *) arg2;
    if (sp->unk4 != sp->unk8) {
        S_00270138_1 *tmp = (S_00270138_1 *) sp->unk4;
        if (sp->unk4 != 0) {
            ((S_00270138_1 *) sp->unk4)->unk0 = ((S_00270138_1 *) sp->unk4)[-1].unk0;
        }
        {
            S_00270138_1 *src = (S_00270138_1 *) ((char *) sp->unk4 - 0xC);
            S_00270138_1 *dst = (S_00270138_1 *) sp->unk4;
            dst->unk0 = src->unk0;
            dst->unk4 = src->unk4;
            dst->unk8 = src->unk8;
        }
        {
            S_00270138_1 *src = (S_00270138_1 *) ((char *) sp->unk4 - 0xC);
            S_00270138_1 *dst = (S_00270138_1 *) ((char *) sp->unk4 + 0xC);
            dst->unk0 = src->unk0;
            dst->unk4 = src->unk4;
            dst->unk8 = src->unk8;
        }
        return;
    }
}
