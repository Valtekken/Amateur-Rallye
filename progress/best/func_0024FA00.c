typedef struct { float x, y, z, w; } Plane;
typedef struct { char pad[12]; float *p; } Item;
typedef struct { Item **begin; Item **end; } List;
extern float D_004264A0;
extern void func_0023F7D8(List *);

int func_0024FA00(void *unused, List *a, Plane *b) {
    int neg;
    int pos;
    int i;
    int count;
    Item **p;
    float bx;

    func_0023F7D8(a);
    p = a->begin;
    neg = 0;
    count = a->end - p;
    pos = 0;
    i = 0;
    bx = b->x;
    if (count > 0) {
        do {
            float *v;
            float f;
            int side;
            v = (*p)->p;
            f = bx * v[0] + b->y * v[1] + b->z * v[2] + b->w;
            side = 0;
            if (D_004264A0 <= f) {
                side = 1;
            } else if (f <= -D_004264A0) {
                side = -1;
            }
            if (side == -1) {
                neg++;
            } else if (side == 1) {
                pos++;
            }
            if (neg != 0 && pos != 0) {
                return 1;
            }
            i++;
            p++;
        } while (i < count);
    }
    return 0;
}
