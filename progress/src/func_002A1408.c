extern int D_00426860;
extern char D_0047C3B8[];
extern int D_00494B68;
extern void func_001D4040(void *a0, char *s);
extern void func_002A1530(void *arg0, void *arg1);

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } S1408;

void func_002A1408(S1408 *arg0, int arg1) {
    s32 v;
    if (arg1 != 0) {
        if (arg0->unkC == 1) arg0->unk0 = arg0->unk4;
        v = arg0->unk8;
        func_002A1530(arg0, &v);
    } else {
        if (D_00426860 == 0) {
            func_001D4040(&D_00494B68, D_0047C3B8);
            D_00426860 = 1;
        }
        arg0->unk0 = D_00494B68;
    }
}
