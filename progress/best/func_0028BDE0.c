typedef struct { float x, y, z; } Vec3_28;

typedef struct {
    int unk0;
    int unk4;
    void *unk8;
    int unkC;
    unsigned char pad10[0x24];
    float f34;
    float f38;
    float f3C;
    float f40;
    float f44;
    float f48;
    float f4C;
    Vec3_28 v50;
    Vec3_28 v5C;
    Vec3_28 v68;
    int unk74;
    int unk78;
} S28;

extern char D_0047B3A0[];
extern char D_0047B3B0[];
extern unsigned char D_0047CEB8[];
extern void func_001D4040(void *, void *);

S28 *func_0028BDE0(S28 *arg0) {
    int sp[12];
    char *p10;
    int tmp;

    func_001D4040(sp, D_0047B3A0);
    arg0->unk4 = sp[0];
    arg0->unk0 = -1;
    arg0->unk8 = D_0047CEB8;
    arg0->unkC = 0;

    p10 = (char *)arg0 + 0x10;
    *(float *)(p10 + 0x38) = 16.0f;
    *(float *)(p10 + 0x24) = 1.0f;
    *(float *)(p10 + 0x30) = 1.0f;
    *(float *)(p10 + 0x2C) = 1.0f;
    *(int *)(p10 + 0x34) = 0;
    *(int *)(p10 + 0x28) = 0;
    *(int *)(p10 + 0x3C) = 0;

    func_001D4040(&sp[4], D_0047B3B0);

    arg0->f38 = 0.0f;
    tmp = sp[4];
    arg0->unkC = tmp;
    arg0->f34 = 0.75f;
    arg0->f40 = 0.3f;
    arg0->f48 = 4.0f;

    {
        float f1;
        float neg;
        float z0;

        f1 = arg0->f38;
        sp[10] = 0;
        arg0->f3C = 0.0f;
        arg0->f44 = 0.0f;
        sp[8] = 0;
        sp[9] = 0;

        arg0->v50.x = f1;
        arg0->v50.y = f1;
        z0 = *(float *)&sp[10];
        arg0->v50.z = z0;

        neg = -0.001f;
        *(float *)&sp[5] = neg;
        *(float *)&sp[6] = f1;
        {
            float y1 = *(float *)&sp[5];
            *(float *)&sp[4] = f1;
            arg0->v5C.x = f1;
            arg0->v5C.y = y1;
            {
                float z1 = *(float *)&sp[6];
                arg0->v5C.z = z1;
            }
        }

        *(float *)&sp[5] = neg;
        arg0->v68.x = f1;
        *(float *)&sp[6] = f1;
        {
            float y2 = *(float *)&sp[5];
            *(float *)&sp[4] = f1;
            arg0->v68.y = y2;
            {
                float z2 = *(float *)&sp[6];
                arg0->v68.z = z2;
            }
        }
    }

    arg0->unk74 = 1;
    arg0->unk78 = 0;
    return arg0;
}
