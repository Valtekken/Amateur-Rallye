typedef struct Elem {
    s32 pad0;
    s32 pad1;
    s32 key;
} Elem;

typedef struct Vec {
    Elem **data;
    s32 len;
} Vec;

void func_002AEF08(Vec *a, Vec *b) {
    s32 n;
    n = b->len;
    if (n != 0) {
        Elem **ad = a->data;
        s32 m = a->len;
        Elem **bd = b->data;
        Elem **pb = bd + n;
        Elem **pd = ad + n;
        Elem **pa = ad + m - 1;
        s32 i = m;
        s32 j = n;

        do {
            Elem *be;
            pb--;
            pd--;
            be = *pb;
            j--;
            if (i != 0) {
                Elem *ae = *pa;
                if (ae->key - be->key > 0) {
                    Elem **ps = pa;
                    Elem **pt = pd + i;
                    do {
                        Elem *tmp = *ps;
                        ps--;
                        pa--;
                        *pt = tmp;
                        pt--;
                        i--;
                        if (i == 0) break;
                        ae = *ps;
                    } while (ae->key - be->key > 0);
                }
            }
            ad[i + j] = be;
        } while (j != 0);
        a->len = m + n;
    }
}
