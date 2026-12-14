typedef struct Block { int unk0; int *start; int *end; int unkC; } Block;
typedef struct Arg0 { unsigned char pad[0x10]; Block *start; Block *end; } Arg0;
typedef struct Arg1 { char (*ptr)[32]; } Arg1;

extern void func_00264CD8(float *out, void *a0, char *a2, char *a3, int i);
extern float func_003F3E80(float x);

static inline float my_sqrt(float x) {
    if (x == x) return x;
    return func_003F3E80(x);
}

void func_002649A0(void *arg0v, Arg1 *arg1) {
    Arg0 *arg0 = (Arg0*)arg0v;
    float acc[3];
    float out[3];
    int i = 0;
    int count = arg0->end - arg0->start;
    if (count != 0) {
        float f21 = 0.0f;
        union { unsigned int u; float f; } c; c.u = 0x34000000;
        {
            float f22 = c.f;
            do {
                Block *b = &arg0->start[i];
                int j = 0;
                int inner = b->end - b->start;
                float f20 = f21;
                acc[0] = 0.0f; acc[1] = 0.0f; acc[2] = 0.0f;
                if (inner != 0) {
                    do {
                        int idx = b->start[j];
                        func_00264CD8(out, arg0, arg1->ptr[i], arg1->ptr[idx], i);
                        {
                            float len2 = out[0]*out[0] + out[1]*out[1] + out[2]*out[2];
                            float len;
                            if (len2 == len2) len = len2; else len = func_003F3E80(len2);
                            if (f20 < len) {
                                float len3 = out[0]*out[0] + out[1]*out[1] + out[2]*out[2];
                                if (!(len3 <= f22)) {
                                    /* normalize acc by sqrt(len3) */
                                    float mag;
                                    if (len3 == len3) mag = len3; else mag = func_003F3E80(len3);
                                    {
                                        float inv = 1.0f / mag;
                                        acc[0] *= inv; acc[1] *= inv; acc[2] *= inv;
                                    }
                                } else {
                                    acc[0] = acc[1] = acc[2] = 0.0f;
                                }
                                f20 = len;
                            }
                        }
                        acc[0] += out[0];
                        acc[1] += out[1];
                        acc[2] += out[2];
                        j++;
                    } while (j < inner);
                }
                {
                    float mag2 = acc[0]*acc[0] + acc[1]*acc[1] + acc[2]*acc[2];
                    float mag = mag2;
                    if (!(mag2 == mag2)) mag = func_003F3E80(mag2);
                    if (f21 < mag) {
                        /* keep */
                    }
                }
                ((float*)arg1->ptr[i])[1] = acc[0];
                ((float*)arg1->ptr[i])[2] = acc[1];
                ((float*)arg1->ptr[i])[3] = acc[2];
                i++;
            } while (i < count);
        }
    }
}
