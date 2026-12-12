extern int D_00436154;
extern char D_00488B80[];
extern char D_00488BB0[];
extern char D_0049B980[];

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int status;
    int unk14;
    int unk18;
} PortEntry;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
} BBC0_t;

typedef struct {
    int data[8];
} BacEntry;

extern PortEntry D_0049B9D0[][4];
extern BacEntry D_0049BAC0[][4];
extern BBC0_t D_0049BBC0;

void func_003F94D0(void *p, int a, int b);
void func_003F9698(char *fmt, ...);
int func_00405E90(void *a, int b, int c, void *d, int e, void *f, int g, int h, int i);

int func_003CA110(int arg0, int arg1, unsigned char *arg2)
{
    int i;
    unsigned char *buf;

    if ((int)arg2 & 0x3F) {
        if (D_00436154 != 0) {
            func_003F9698(D_00488B80, arg2);
        }
        return 0;
    }

    if (D_0049B9D0[arg0][arg1].status == 1) {
        if (D_00436154 != 0) {
            func_003F9698(D_00488BB0, arg0, arg1);
        }
        return 0;
    }

    buf = arg2;
    i = 1;
    do {
        *(int *)(buf + 0x58) = 0;
        buf[0x70] = 5;
        buf[0x71] = 2;
        buf[0x67] = 0;
        func_003F94D0(buf, 0xFF, 0x20);
        *(int *)(buf + 0x60) = 0;
        buf += 0x80;
        i--;
    } while (i >= 0);

    D_0049BBC0.unk0 = 1;
    D_0049BBC0.unk4 = arg0;
    D_0049BBC0.unk8 = arg1;
    D_0049BBC0.unk10 = (int)arg2;

    if (func_00405E90(D_0049B980, 1, 0, &D_0049BBC0, 0x80, &D_0049BBC0, 0x80, 0, 0) < 0) {
        return 0;
    }

    {
        PortEntry *entry2;
        BacEntry *bac;
        int v;

        bac = &D_0049BAC0[arg0][arg1];
        entry2 = &D_0049B9D0[arg0][arg1];
        v = D_0049BBC0.unk14;
        entry2->status = 1;
        bac->data[0] = 0;
        entry2->unkC = 0;
        entry2->unk8 = v;
        entry2->unk0 = (int)arg2;
        entry2->unk4 = (int)bac;
    }

    return D_0049BBC0.unkC;
}
