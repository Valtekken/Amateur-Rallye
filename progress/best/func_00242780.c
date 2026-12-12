typedef struct {
    void **begin;
    void **end;
} V;

typedef struct {
    char pad[0xC];
    V vec;
} S;

extern int func_00242898(void *, void *, void *, int);

void func_00242780(void *arg0, S *arg1) {
    V *v = &arg1->vec;
    int n = ((int)v->end - (int)v->begin) >> 2;
    int changed = 1;
    do {
        int i;
        changed = 1;
        i = 0;
        if (n > 0) {
            do {
                int offi = i << 2;
                void *p = *(void **)((char *)v->begin + offi);
                int i1 = i + 1;
                if (p != 0) {
                    int j = 0;
                    if (n > 0) {
                        do {
                            int offj = j << 2;
                            void *q = *(void **)((char *)v->begin + offj);
                            j++;
                            if (q != 0) {
                                if (func_00242898(arg0, p, q, 1) != 0) {
                                    changed = 0;
                                    *(void **)((char *)arg1->vec.begin + offj) = 0;
                                }
                            }
                        } while (j < n);
                    }
                }
                i = i1;
            } while (i < n);
        }
    } while (changed == 0);
}
