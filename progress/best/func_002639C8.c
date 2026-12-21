typedef struct { int a; int *begin; int *end; int d; } E;

typedef struct {
    void **unk0;
    unsigned char pad4[0xC];
    E *unk10;
    unsigned char *unk14;
} A0;

typedef struct {
    unsigned char *unk0;
} A1;

typedef struct {
    int unk0;
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    float f18;
    float f1C;
} Item;

typedef struct {
    unsigned char pad[0xC];
    int unkC;
} S50;

typedef struct {
    unsigned char pad[0x50];
    S50 *unk50;
} Obj;

extern void *func_00262FF8(void *);
extern void func_001CA568(void *, float *, float *);
extern int func_00263E58(void *, float *, void *, void *, void *, float *);

void func_002639C8(A0 *arg0, A1 *arg1) {
    int var_20;
    int var_21;
    int var_30;
    Item local;
    float acc20;
    float acc24;
    float acc28;
    float p30[3];
    float p40[3];
    float p50[3];
    float p60[3];
    float out70[3];
    float d80[3];
    E *sp94;
    int count;

    count = ((unsigned char *)arg0->unk14 - (unsigned char *)arg0->unk10) >> 4;
    if (count != 0) {
        var_20 = 0;
        do {
            Item *src = (Item *)(arg1->unk0 + var_20 * 0x20);
            Obj *obj = (Obj *)arg0->unk0[var_20];
            local.unk0 = src->unk0;
            local.f4 = src->f4;
            local.f8 = src->f8;
            local.fC = src->fC;
            local.f10 = src->f10;
            local.f14 = src->f14;
            local.f18 = src->f18;
            local.f1C = src->f1C;
            sp94 = arg0->unk10;
            acc20 = 0.0f;
            acc24 = 0.0f;
            acc28 = 0.0f;
            var_30 = var_20 + 1;
            if (obj->unk50->unkC != 0) {
                S50 *s50;
                void *r1;
                void *r1_14;
                void *r2;
                void *r2_20;
                var_21 = 0;
                s50 = obj->unk50;
                r1 = func_00262FF8(s50);
                r1_14 = (unsigned char *)r1 + 0x14;
                r2 = func_00262FF8(s50);
                r2_20 = (unsigned char *)r2 + 0x20;

                p30[0] = *(float *)((unsigned char *)r1 + 0x14);
                p30[2] = *(float *)((unsigned char *)r2_20 + 8);
                p30[1] = 0.0f;
                p40[2] = *(float *)((unsigned char *)r2_20 + 8);
                p40[0] = *(float *)((unsigned char *)r2 + 0x20);
                p40[1] = 0.0f;
                p50[0] = *(float *)((unsigned char *)r2 + 0x20);
                p50[2] = *(float *)((unsigned char *)r1_14 + 8);
                p50[1] = 0.0f;
                p60[0] = *(float *)((unsigned char *)r1 + 0x14);
                p60[2] = *(float *)((unsigned char *)r1_14 + 8);
                p60[1] = 0.0f;

                func_001CA568((unsigned char *)s50 + 0x20, p30, p30);
                func_001CA568((unsigned char *)s50 + 0x20, p40, p40);
                func_001CA568((unsigned char *)s50 + 0x20, p50, p50);
                func_001CA568((unsigned char *)s50 + 0x20, p60, p60);

                {
                    E *ent = &arg0->unk10[var_20];
                    int icount = ((unsigned char *)ent->end - (unsigned char *)ent->begin) >> 2;
                    p30[1] = 0.0f;
                    p40[1] = 0.0f;
                    p50[1] = 0.0f;
                    p60[1] = 0.0f;
                    if (icount != 0) {
                        do {
                            int idx = ent->begin[var_21];
                            Obj *obj2 = (Obj *)arg0->unk0[idx];
                            S50 *s502 = obj2->unk50;
                            if (s502->unkC != 0) {
                                void *q1;
                                void *q1_14;
                                void *q2;
                                void *q2_20;
                                q1 = func_00262FF8(s502);
                                q1_14 = (unsigned char *)q1 + 0x14;
                                q2 = func_00262FF8(s502);
                                q2_20 = (unsigned char *)q2 + 0x20;
                                out70[0] = 0.0f;
                                out70[1] = 0.0f;
                                out70[2] = 0.0f;
                                if (func_00263E58(arg0, p30, obj2, q1_14, q2_20, out70) != 0) {
                                    float d0 = p30[0] - out70[0];
                                    float d1 = p30[1] - out70[1];
                                    float d2 = p30[2] - out70[2];
                                    acc20 = acc20 + d0;
                                    acc24 = acc24 + d1;
                                    acc28 = acc28 + d2;
                                    d80[0] = d0; d80[1] = d1; d80[2] = d2;
                                }
                                if (func_00263E58(arg0, p40, obj2, q1_14, q2_20, out70) != 0) {
                                    float d0 = p40[0] - out70[0];
                                    float d1 = p40[1] - out70[1];
                                    float d2 = p40[2] - out70[2];
                                    acc20 = acc20 + d0;
                                    acc24 = acc24 + d1;
                                    acc28 = acc28 + d2;
                                    d80[0] = d0; d80[1] = d1; d80[2] = d2;
                                }
                                if (func_00263E58(arg0, p50, obj2, q1_14, q2_20, out70) != 0) {
                                    float d0 = p50[0] - out70[0];
                                    float d1 = p50[1] - out70[1];
                                    float d2 = p50[2] - out70[2];
                                    acc20 = acc20 + d0;
                                    acc24 = acc24 + d1;
                                    acc28 = acc28 + d2;
                                    d80[0] = d0; d80[1] = d1; d80[2] = d2;
                                }
                                if (func_00263E58(arg0, p60, obj2, q1_14, q2_20, out70) != 0) {
                                    float d0 = p60[0] - out70[0];
                                    float d1 = p60[1] - out70[1];
                                    float d2 = p60[2] - out70[2];
                                    acc20 = acc20 + d0;
                                    acc24 = acc24 + d1;
                                    acc28 = acc28 + d2;
                                    d80[0] = d0; d80[1] = d1; d80[2] = d2;
                                }
                            }
                            var_21++;
                        } while (var_21 < icount);
                    }
                }
            }
            local.f4 = acc20;
            local.f8 = acc24;
            local.fC = acc28;
            var_20 = var_30;
        } while (var_20 < (int)(((unsigned char *)arg0->unk14 - (unsigned char *)arg0->unk10) >> 4));
    }
}
