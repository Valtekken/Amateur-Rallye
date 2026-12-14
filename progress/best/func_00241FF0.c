typedef struct {
    float unk00;
    float unk04;
} S_A0;

typedef struct {
    void **begin;
    void **end;
} S_A1;

extern f32 D_004264A0;
extern f32 D_00479B5C;
extern s32 func_00242460(void *, void *, void *);
extern f32 func_00242210(void *, void *, void *);
extern void func_00242320(void *, void *, void *);

void func_00241FF0(S_A0 *a0, S_A1 *a1)
{
    s32 n;
    s32 i;
    s32 j;
    s32 changed;
    s32 iNext;
    s32 bestIdx;
    f32 best;
    void *p;
    void *q;

    {
        f32 t;
        t = D_004264A0 * 10.0f;
        a0->unk00 = t * t;
    }

    n = a1->end - a1->begin;
    i = 0;
    do {
        changed = 0;
        if (n > 0) {
            do {
                p = a1->begin[i];
                iNext = i + 1;
                if (p != 0) {
                    j = 0;
                    if (n > 0) {
                        do {
                            q = a1->begin[j];
                            if (q != 0) {
                                if (func_00242460(a0, p, q) != 0) {
                                    changed = 1;
                                    a1->begin[j] = 0;
                                }
                            }
                            j++;
                        } while (j < n);
                    }
                }
                i = iNext;
            } while (i < n);
        }
    } while (i = 0, changed);

    do {
        changed = 0;
        if (n > 0) {
            do {
                p = a1->begin[i];
                iNext = i + 1;
                if (p != 0) {
                    bestIdx = -1;
                    best = D_00479B5C;
                    if (iNext < n) {
                        j = iNext;
                        do {
                            q = a1->begin[j];
                            if (q != 0) {
                                f32 d;
                                d = func_00242210(a0, p, q);
                                if (d < best) {
                                    best = d;
                                    bestIdx = j;
                                }
                            }
                            j++;
                        } while (j < n);
                    }
                    if (i < bestIdx && best < a0->unk04) {
                        changed = 1;
                        func_00242320(a0, p, a1->begin[bestIdx]);
                        a1->begin[bestIdx] = 0;
                    }
                }
                i = iNext;
            } while (i < n);
        }
    } while (i = 0, changed);
}
