typedef struct { int a[3]; } Cell;
typedef struct { Cell *begin; Cell *end; Cell *cap; } Cells;
typedef struct {
    Cells cells;
    float step;
    float size[3];
    unsigned char pad[0x18];
    float origin[3];
    float maximum[3];
    int count[3];
    int xy;
} Grid;

extern void func_002EED08(Grid *, Cell *, int, Cells *);
extern void func_002B2028(void *);
extern unsigned int D_0040E618[];

Grid *func_002EDF10(Grid *a, float *b, float step) {
    struct {
        char pad[16];
        Cells value;
        char tail[16];
    } tmp;
    int i;
    int *p;

    i = 2;
    p = a->count;
    a->cells.begin = 0;
    a->cells.end = 0;
    a->cells.cap = 0;

    do {
        float extent;
        float span;
        int n;
        float span2;

        extent = b[3] - b[0];
        span = extent / step;
        ((float *)p)[-15] = extent;
        n = (int)span + 1;
        *p = n;
        span2 = (float)n * step;
        ((float *)p)[-6] = (b[0] + b[3]) * 0.5f - span2 * 0.5f;
        ((float *)p)[-15] = span2;
        ((float *)p)[-3] = b[3];
        b++;
        p++;
        i--;
    } while (i >= 0);

    a->xy = a->count[0] * a->count[1];
    a->step = step;
    tmp.value.begin = 0;
    tmp.value.end = 0;
    tmp.value.cap = 0;
    func_002EED08(a, a->cells.begin, a->xy * a->count[2], &tmp.value);

    {
        Cell *it = tmp.value.begin;
        while (it < tmp.value.end) {
            it++;
        }
    }

    {
        unsigned int *base = (unsigned int *)tmp.value.begin;
        int n = (int)(tmp.value.cap - tmp.value.begin);
        if (n != 0) {
            if (n * 12 != 0) {
                func_002B2028(tmp.value.begin);
            } else {
                base[0] = D_0040E618[-1];
                D_0040E618[-1] = (unsigned int)base;
            }
        }
    }

    return a;
}
