extern s32 func_0022F3F0(void *, void *);
extern void func_002313D0(void *, int);
extern void func_002319E8(void *, void *);
extern float func_00231F48(void *, void *);
extern void func_00232070(void *, void *, void *);
extern void func_002324A0(void *, void *);
extern void func_002723E0(void *, int, void *);
extern void func_0027C1E8(int, void *);
extern float D_004265E4;

typedef struct { char pad0[0x10]; void *unk10; void *unk14; char pad18[4]; void *unk1C; int unk20; int unk24; } S;
typedef struct { int unk0; int unk4; int unk8; } V;

void func_0022F160(S *arg0) {
    float f;
    int i, j, count, idx;
    char *p, *q;
    char sp[0xF0];
    int v23 = 0;

    count = (int)(((char*)arg0->unk14 - (char*)arg0->unk10) * 0xB6DB6DB7) >> 2;
    for (i = 0; i < count; i++) {
        p = (char*)arg0->unk10 + i * 0x1C;
        for (j = i + 1; j < count; j++) {
            q = (char*)arg0->unk10 + j * 0x1C;
            f = func_00231F48(p, q);
            if (!((-1.0f - D_004265E4) < f) || !(f < (D_004265E4 + -1.0f))) {
                func_00232070(sp, p, q);
                if (func_0022F3F0(arg0, sp) != 0) {
                    V *v = (V*)((char*)arg0 + 0x1C);
                    if (v->unk4 != v->unk8) {
                        if (v->unk4 != 0) func_0027C1E8(v->unk4, sp);
                        v->unk4 += 0x3C;
                    } else {
                        func_002723E0(v, v->unk4, sp);
                    }
                    idx = v23 * 0x3C;
                    v23++;
                    func_002324A0(p, (char*)arg0->unk1C + idx);
                    func_002324A0(q, (char*)arg0->unk1C + idx);
                    func_002319E8((char*)arg0->unk1C + idx, p);
                    func_002319E8((char*)arg0->unk1C + idx, q);
                }
                func_002313D0(sp, 2);
            }
        }
    }
}
