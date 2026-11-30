typedef struct S_00217A68 {
    s32 unk0;
    void *unk4;
    s32 unk8;
} S_00217A68;
typedef struct S_00217A68_1 {
    void *unk0;
    s32 unk4;
} S_00217A68_1;

extern void *func_00152D28(void *, void *);
extern void *func_001D2488(void **, void *);
extern void func_001D2CD8(void *, void *);
extern void *func_001EAE10(void *, void *, void *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern s32 D_0040E618[];

void func_00217A68(void *arg0, void *arg1, void *arg2) {
    S_00217A68 *sp = (S_00217A68 *) arg0;
    S_00217A68_1 *e = (S_00217A68_1 *) sp->unk4;
    if (sp->unk4 != sp->unk8) {
        if (sp->unk4 != 0) {
            ((void **)(void *) sp->unk4)[0] = ((void **)sp->unk4)[0];
            func_001D2488(&e->unk0, (void *) ((char *) sp->unk4 - 0xC));
        }
        sp->unk4 = (void *) ((char *) sp->unk4 + 8);
        {
            S_00217A68_1 *src = (S_00217A68_1 *) ((char *) sp->unk4 - 0xC);
            S_00217A68_1 *dst = (S_00217A68_1 *) sp->unk4;
            dst->unk0 = src->unk0;
            dst->unk4 = src->unk4;
        }
        return;
    }
}
