typedef struct { char *begin; char *end; } S;

int func_001FD710(S *s, float *min, float *max) {
    char *begin;
    char *q;
    char *p;
    char *end;
    float *src;
    float *dmin;
    float *dmax;
    int count;
    int i;

    begin = s->begin;
    end = s->end;
    count = ((int)(end - begin) * (int)0xCCCCCCCD) >> 4;
    q = begin + 0x50;
    if (count == 0) {
        return 0;
    }

    src = (float *)(begin + 0x40);
    dmin = min;
    dmax = max;
    i = 2;
    do {
        float v = *src;
        i--;
        src++;
        *dmax = v;
        *dmin = v;
        dmax++;
        dmin++;
    } while (i >= 0);

    end = s->end;
    p = q;
    if (p != end) {
        char *next;
        float *limit = min + 3;
        next = p + 0x50;
        do {
            float *s2 = (float *)(p + 0x40);
            float *pmin = min;
            float *pmax = max;
            do {
                float sv = *s2;
                if (*pmax < sv) {
                    *pmax = sv;
                } else if (p == s->begin) {
                    *pmax = sv;
                }
                sv = *s2;
                if (sv < *pmin) {
                    *pmin = sv;
                } else if (p == s->begin) {
                    *pmin = sv;
                }
                pmin++;
                s2++;
                pmax++;
            } while ((int)pmin < (int)limit);
            p = next;
            next = p + 0x50;
        } while (p != s->end);
    }
    return 1;
}
