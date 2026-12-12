extern int func_001E4280(void);
extern void *func_001E3820(int, int, void *);
extern int func_001E3650(int, int);
extern int func_001E3EC0(int, int, int);
extern char D_0040E698[];

typedef struct {
    char pad0[0xC];
    int unkC;
    int unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
} Obj;

void func_00180DF0(Obj *arg0) {
    int i;

    arg0->unk34++;
    if (arg0->unk10 & 1) {
        if (arg0->unk30 > 0) {
            i = 0;
            {
                float *p18 = &arg0->unk18;
                do {
                    int idx = i * 4;
                    void *r = func_001E3820(func_001E4280(), arg0->unk2C + idx, &D_0040E698);
                    if (r != 0) {
                        char *obj = *(char **)((char *)r + 8);
                        float *pos = (float *)(obj + 0xA8);
                        int v;
                        float dx;
                        float dy;
                        float dz;

                        func_001E3650(func_001E4280(), arg0->unk24 + idx);
                        v = func_001E3650(func_001E4280(), arg0->unk28 + idx);

                        dx = arg0->unk18 - pos[0];
                        dy = p18[1] - pos[1];
                        dz = p18[2] - pos[2];

                        if ((dx * dx + dy * dy + dz * dz) < arg0->unk14) {
                            func_001E3EC0(func_001E4280(), arg0->unk24 + idx, arg0->unkC);
                            func_001E3EC0(func_001E4280(), arg0->unk28 + idx, arg0->unk10);
                        } else if (v == arg0->unk10) {
                            func_001E3EC0(func_001E4280(), arg0->unk24 + idx, -1);
                            func_001E3EC0(func_001E4280(), arg0->unk28 + idx, -1);
                        }
                    }
                    i++;
                } while (i < arg0->unk30);
            }
        }
    }
}
