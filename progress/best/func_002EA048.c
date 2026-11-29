typedef struct { float x,y,z; } V3;
typedef struct { float u0[6]; float unk18; float u1[3]; V3 unk28; } S0;
typedef struct { int *p0; int *p4; } A4S;
typedef struct { int *unk18; char pad[8]; A4S *unk24; } A4;

int func_002EA048(S0 *arg0, V3 *arg1, void *arg2, A4 *arg4) {
    int i;
    arg0->unk18 = 1e10f;
    (void)arg2;
    return 0;
}
