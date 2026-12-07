typedef struct {char pad[0x1C]; int first; int count;} A;
typedef struct {char pad[0x1C]; int idx[3]; char tail[0xC];} Face;
typedef struct {float v[3];} V;
typedef struct {char pad[0x34]; Face **faces; V **verts;} B;
void func_001F2678(A *a, B *b, float *out) {
    int count = a->count;
    if (count != 0) {
        int first = a->first;
        Face *faces = *b->faces;
        V *verts = *b->verts;
        Face *f = faces + first;
        float *max = out + 3;
        Face *end = f + count;
        V *p = &verts[f->idx[0]];

        out[0] = p->v[0];
        out[1] = p->v[1];
        out[2] = p->v[2];
        max[0] = out[0];
        max[1] = out[1];
        max[2] = out[2];

        if (f < end) {
            do {
                int i = 0;
                do {
                    float *src = verts[f->idx[i]].v;
                    float *lo = out;
                    float *hi = max;
                    int k = 2;
                    do {
                        if (*src < *lo) *lo = *src;
                        if (*src > *hi) *hi = *src;
                        lo++;
                        hi++;
                        src++;
                        k--;
                    } while (k >= 0);
                    i++;
                } while (i < 3);
                f++;
            } while (f < end);
        }
    }
}
