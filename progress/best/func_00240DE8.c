extern int func_002503D0(int, int);

typedef struct S_args {
    char pad0[0x0C];
    char *beginA;
    char *endA;
    char pad1[0x04];
    char *beginB;
    char *endB;
} S_args;

int func_00240DE8(S_args *arg0) {
    S_args *s = arg0;
    int countA = (s->endA - s->beginA) >> 2;
    int i = 0;
    char **pB;
    if (countA > 0) {
        pB = &s->beginB;
        do {
            int valA = *(int *)(s->beginA + i * 4);
            int countB = (pB[1] - s->beginB) >> 2;
            int found = 0;
            int j = 0;
            if (countB > 0) {
                int one = 1;
                do {
                    if (func_002503D0(*(int *)(s->beginB + j * 4), valA) != 0) {
                        found = one;
                    }
                    j++;
                } while (j < countB);
            }
            if (found != 0) {
                i++;
            } else {
                return 0;
            }
        } while (i < countA);
    }
    return 1;
}
