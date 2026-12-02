void *func_001E5AA8(int *p, int *q) {
    unsigned int t;
    if (q == p) return p;
    t = q[2];
    p[2] = t;
    p[3] = q[3];
    p[4] = q[4];
    p[5] = q[5];
    p[6] = q[6];
    p[0] = q[0];
    switch (t) {
    case 0: p[1] = q[1]; break;
    case 1: p[1] = q[1]; break;
    case 2: p[1] = q[1]; break;
    case 3: p[1] = q[1]; break;
    case 4: p[1] = q[1]; break;
    case 5: p[1] = q[1]; break;
    case 6: p[1] = q[1]; break;
    case 7: p[1] = q[1]; break;
    case 8: p[1] = q[1]; break;
    case 9: p[1] = q[1]; break;
    case 10: p[1] = q[1]; break;
    case 11: p[1] = q[1]; break;
    }
    return p;
}
