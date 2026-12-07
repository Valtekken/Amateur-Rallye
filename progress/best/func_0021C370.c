typedef struct S {
    s32 field0;
    f32 field4;
    f32 field8;
    f32 fieldC;
    f32 field10;
    f32 field14;
    f32 field18;
    f32 field1C;
    f32 field20;
} S;

void func_0021C370(S *p, S *key) {
    S *q;

    goto cond;
loop:
    {
        char *q4 = (char*)q + 4;
        char *p4 = (char*)p + 4;
        char *q10 = (char*)q + 0x10;
        char *p10;
        p->field0 = q->field0;
        p10 = (char*)p + 0x10;
        p->field4 = q->field4;
        *(f32*)(p4 + 4) = *(f32*)(q4 + 4);
        *(f32*)(p4 + 8) = *(f32*)(q4 + 8);
        p->field10 = q->field10;
        *(f32*)(p10 + 4) = *(f32*)(q10 + 4);
        *(f32*)(p10 + 8) = *(f32*)(q10 + 8);
        p->field1C = q->field1C;
        p->field20 = q->field20;
        p = q;
    }
cond:
    q = p - 1;
    if (key->field20 < q->field20) goto loop;

    {
        char *k4 = (char*)key + 4;
        char *p4 = (char*)p + 4;
        char *k10 = (char*)key + 0x10;
        char *p10;
        p->field0 = key->field0;
        p10 = (char*)p + 0x10;
        p->field4 = key->field4;
        *(f32*)(p4 + 4) = *(f32*)(k4 + 4);
        *(f32*)(p4 + 8) = *(f32*)(k4 + 8);
        p->field10 = key->field10;
        *(f32*)(p10 + 4) = *(f32*)(k10 + 4);
        *(f32*)(p10 + 8) = *(f32*)(k10 + 8);
        p->field1C = key->field1C;
        p->field20 = key->field20;
    }
}
