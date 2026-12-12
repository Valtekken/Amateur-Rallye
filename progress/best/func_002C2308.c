extern int func_002C2100(void *, int);
extern void func_003F9698(char *, char *);
extern int D_00428F0C[];
extern char D_00481408[];
extern char D_00481428[];

typedef struct {
    unsigned char pad[0x48];
    int unk48;
    int unk4C;
    int unk50;
    unsigned int unk54;
    unsigned int unk58;
} S;

int func_002C2308(void *arg0, void *unused, S *arg2) {
    int var_16;
    int var_23;
    int temp4;
    unsigned int temp2;
    unsigned int temp3;
    int temp4_3;

    var_23 = 1;
    var_16 = arg2->unk50 - (int)arg2->unk58;
    arg2->unk54 = arg2->unk58;
    if (var_16 < 0) {
        var_16 += arg2->unk4C;
    }

    while (var_16 < 0x1000) {
        if (func_002C2100(arg0, 1) != 0) {
            var_16 = arg2->unk50 - (int)arg2->unk58;
            if (var_16 < 0) {
                var_16 += arg2->unk4C;
            }
            continue;
        }
        D_00428F0C[0] = 1;
        func_003F9698(D_00481408, D_00481428);
        var_16 += 0xF;
        var_23 = 0;
        break;
    }

    temp4 = var_16 & ~0xF;
    if (temp4 >= 0x1001) {
        temp4 = 0x1000;
    } else {
        temp4 = var_16 & ~0xF;
    }

    temp2 = arg2->unk48 + arg2->unk4C;
    temp3 = arg2->unk54 + temp4;
    if (temp2 < temp3) {
        temp4_3 = temp2 - arg2->unk54;
    } else {
        temp4_3 = temp4;
    }

    {
        volatile int *dma420 = (volatile int *)0x1000B420;
        volatile unsigned int *dma410 = (volatile unsigned int *)0x1000B410;
        volatile int *dma400 = (volatile int *)0x1000B400;
        int v;

        v = temp4_3;
        if (!(v > -1)) {
            v = temp4_3 + 0xF;
        }
        *dma420 = v >> 4;
        *dma410 = arg2->unk54;
        *dma400 = 0x101;
    }

    {
        unsigned int new58 = arg2->unk54 + temp4_3;
        arg2->unk58 = new58;
        if (new58 >= (unsigned int)(arg2->unk48 + arg2->unk4C)) {
            arg2->unk58 = new58 - arg2->unk4C;
        }
    }

    return var_23;
}
