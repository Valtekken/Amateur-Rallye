extern void *D_002AD408(int);
extern void *func_002773D0(void *, int, int);
extern void func_00277408(void *, int, int, int *);

typedef struct {
    int unk0;
    int unk4;
    void *unk8;
    int unkC;
    int unk10;
    int *unk14;
    int unk18;
} S_00277450;

void func_00277450(S_00277450 *arg0, int arg1, int arg2) {
    int i, k;
    i = 0;
    arg0->unk8 = func_002773D0(D_002AD408(16), arg1, arg2);
    if (arg1 > 0) {
        do {
            k = 0;
            if (arg2 > 0) {
                do {
                    int spval = 0;
                    func_00277408(arg0->unk8, i, k, &spval);
                    k++;
                } while (k < arg2);
            }
            i++;
        } while (i < arg1);
    }
}
