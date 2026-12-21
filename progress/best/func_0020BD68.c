typedef struct { int *begin; int *end; int *cap; } IVec;
typedef struct { unsigned int pad; unsigned int *ptr; int bit; } BitCur;

extern void func_0020ADA0(void *);
extern void func_003F93CC(void *, void *, int);
extern float func_003F3058(float);
extern void func_00152720(void *vec, void *pos, void *value);
extern float func_0020AB10(float *p, float *a, float *b, float *out);

void *func_0020BD68(void *arg0, float arg1, float arg2, float arg3)
{
    IVec *res;
    int *begin;
    int *end;
    float f20;

    res = (IVec *)((char *)arg0 + 0x28);
    func_0020ADA0(arg0);

    begin = res->begin;
    end = res->end;
    func_003F93CC(begin, end, 0);
    end = res->end;
    res->end = (int *)((char *)end - ((char *)end - (char *)begin));

    if (*(int *)((char *)arg0 + 0xC) != 0) {
        float minX;
        float minY;
        float maxX;
        float maxY;
        float t;
        int i0;
        int j0;
        int i1;
        int j1;
        int cols;
        int rows;

        minX = arg1 - arg3;
        minY = arg2 - arg3;
        maxX = arg1 + arg3;
        maxY = arg2 + arg3;

        t = minX - *(float *)((char *)arg0 + 0x4C);
        t = t / *(float *)((char *)arg0 + 0x40);
        i0 = (int)func_003F3058(t);

        t = minY - *(float *)((char *)arg0 + 0x54);
        t = t / *(float *)((char *)arg0 + 0x40);
        j0 = (int)func_003F3058(t);

        t = maxX - *(float *)((char *)arg0 + 0x4C);
        t = t / *(float *)((char *)arg0 + 0x40);
        i1 = (int)func_003F3058(t);

        t = maxY - *(float *)((char *)arg0 + 0x54);
        t = t / *(float *)((char *)arg0 + 0x40);
        j1 = (int)func_003F3058(t);

        cols = *(int *)((char *)arg0 + 0x44);
        rows = *(int *)((char *)arg0 + 0x48);

        if (i0 < 0) {
            i0 = 0;
        } else {
            int hi = cols - 1;
            if (i0 > hi) i0 = hi;
        }
        if (j0 < 0) {
            j0 = 0;
        } else {
            int hi = rows - 1;
            if (j0 > hi) j0 = hi;
        }
        if (i1 < 0) {
            i1 = 0;
        } else {
            int hi = cols - 1;
            if (i1 > hi) i1 = hi;
        }
        if (j1 < 0) {
            j1 = 0;
        } else {
            int hi = rows - 1;
            if (j1 > hi) j1 = hi;
        }

        f20 = arg3 * arg3;
        if (j0 <= j1) {
            int jcur;
            jcur = j0;
            while (jcur <= j1) {
                int icur;
                if (i0 <= i1) {
                    icur = i0;
                    do {
                        int *cell;
                        cell = ((int **)(*(char **)((char *)arg0 + 0xC)))[jcur * *(int *)((char *)arg0 + 0x44) + icur];
                        if (cell != 0) {
                            int *it = (int *)cell[0];
                            int *itEnd = (int *)cell[1];
                            if (it != itEnd) {
                                do {
                                    int idx = *it;
                                    char *tri = (char *)*(char **)((char *)arg0 + 0x8C) + idx * 0x38;
                                    BitCur bc;
                                    BitCur bc2;
                                    int bitIndex;
                                    int wi;
                                    unsigned int mask;

                                    bc = *(BitCur *)((char *)arg0 + 0x64);
                                    bc2 = bc;
                                    bitIndex = idx + bc2.bit;
                                    wi = bitIndex;
                                    if (wi < 0) wi = bitIndex + 31;
                                    wi = wi >> 5;
                                    bc2.ptr = (unsigned int *)((char *)bc2.ptr + wi * 4);
                                    bc2.bit = bitIndex - (wi << 5);
                                    if (bc2.bit < 0) {
                                        bc2.bit += 32;
                                        bc2.ptr -= 1;
                                    }

                                    mask = 1U << bc2.bit;
                                    if ((bc2.ptr[0] & mask) == 0) {
                                        BitCur sc;
                                        BitCur sc2;
                                        int bitIndex2;
                                        int wi2;

                                        sc = *(BitCur *)((char *)arg0 + 0x64);
                                        sc2 = sc;
                                        bitIndex2 = idx + sc2.bit;
                                        wi2 = bitIndex2;
                                        if (wi2 < 0) wi2 = bitIndex2 + 31;
                                        wi2 = wi2 >> 5;
                                        sc2.ptr = (unsigned int *)((char *)sc2.ptr + wi2 * 4);
                                        sc2.bit = bitIndex2 - (wi2 << 5);
                                        if (sc2.bit < 0) {
                                            sc2.bit += 32;
                                            sc2.ptr -= 1;
                                        }
                                        sc2.ptr[0] |= (1U << sc2.bit);

                                        {
                                            IVec *vis = (IVec *)((char *)arg0 + 0x80);
                                            int val = idx;
                                            if (vis->end != vis->cap) {
                                                if (vis->end != 0) {
                                                    *vis->end = val;
                                                }
                                                vis->end++;
                                            } else {
                                                func_00152720(vis, vis->end, &val);
                                            }
                                        }

                                        {
                                            float v0x = *(float *)(tri + 0x0);
                                            float v0z = *(float *)(tri + 0x8);
                                            float v1x = *(float *)(tri + 0xC);
                                            float v1z = *(float *)(tri + 0x14);
                                            float v2x = *(float *)(tri + 0x18);
                                            float v2z = *(float *)(tri + 0x20);
                                            int hit = 0;
                                            float out;

                                            if (!((v1x - v0x) * (v0z - arg2) < (v1z - v0z) * (v0x - arg1))) {
                                                if (!((v2x - v1x) * (v1z - arg2) < (v2z - v1z) * (v1x - arg1))) {
                                                    if (!((v0x - v2x) * (v2z - arg2) < (v0z - v2z) * (v2x - arg1))) {
                                                        hit = 1;
                                                    }
                                                }
                                            }

                                            if (hit == 0) {
                                                float dx;
                                                float dz;
                                                dx = v0x - arg1; dz = v0z - arg2;
                                                if (dx*dx + dz*dz <= f20) {
                                                    hit = 1;
                                                } else {
                                                    dx = v1x - arg1; dz = v1z - arg2;
                                                    if (dx*dx + dz*dz <= f20) {
                                                        hit = 1;
                                                    } else {
                                                        dx = v2x - arg1; dz = v2z - arg2;
                                                        if (dx*dx + dz*dz <= f20) {
                                                            hit = 1;
                                                        } else {
                                                            float p1[3], p2p[3], q[3], d;
                                                            p1[0] = v0x; p1[1] = 0.0f; p1[2] = v0z;
                                                            p2p[0] = v1x; p2p[1] = 0.0f; p2p[2] = v1z;
                                                            q[0] = arg1; q[1] = 0.0f; q[2] = arg2;
                                                            d = func_0020AB10(p1, p2p, q, &out);
                                                            if (d <= arg3) {
                                                                hit = 1;
                                                            } else {
                                                                float a2[3], b2[3];
                                                                a2[0] = v1x; a2[1] = 0.0f; a2[2] = v1z;
                                                                b2[0] = v2x; b2[1] = 0.0f; b2[2] = v2z;
                                                                d = func_0020AB10(a2, b2, q, &out);
                                                                if (d <= arg3) {
                                                                    hit = 1;
                                                                } else {
                                                                    float a3[3], b3[3];
                                                                    a3[0] = v2x; a3[1] = 0.0f; a3[2] = v2z;
                                                                    b3[0] = v0x; b3[1] = 0.0f; b3[2] = v0z;
                                                                    d = func_0020AB10(a3, b3, q, &out);
                                                                    if (d <= arg3) hit = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }

                                            if (hit != 0) {
                                                IVec *rv = (IVec *)((char *)arg0 + 0x28);
                                                int val2 = idx;
                                                if (rv->end != rv->cap) {
                                                    if (rv->end != 0) {
                                                        *rv->end = val2;
                                                    }
                                                    rv->end++;
                                                } else {
                                                    func_00152720(rv, rv->end, &val2);
                                                }
                                            }
                                        }
                                    }
                                    it++;
                                } while (it != itEnd);
                            }
                        }
                        icur++;
                    } while (icur <= i1);
                }
                jcur++;
            }
        }
    }

    return (char *)arg0 + 0x28;
}
