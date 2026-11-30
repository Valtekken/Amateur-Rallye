extern float func_0027DF58(void);

typedef struct {
    float x;
    int pad;
    float z;
} VecOut;

typedef struct {
    char pad[0x14];
    char *base;
    char *end;
} VecIn;

VecOut *func_00260D30(VecOut *out, VecIn *in, float f12)
{
    float v;
    int idx;
    int count;
    char *p;

    v = f12 * func_0027DF58();
    p = in->base;
    count = (in->end - p) >> 3;
    idx = (int)v;
    if ((unsigned int)idx < (unsigned int)count) {
        char *q = p + idx * 8;
        out->x = *(float *)(q + 0);
        out->z = *(float *)(q + 4);
    } else {
        out->x = 0.0f;
        out->z = 1.0f;
    }
    out->pad = 0;
    return out;
}
