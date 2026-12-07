typedef struct {
    char pad0[0x44];
    float f44;
    float f48;
    int i4C;
    int i50;
    char pad54[0xD8 - 0x54];
    float fD8;
} S;

float func_001B6B38(S *a) {
    int v;

    if (a->f44 != 0.0f) {
        v = 1;
        if (!(a->fD8 < a->f48)) {
            v = 0;
        }
        if (v) {
            if (a->i50 != 0) {
                a->i4C = 1;
            }
            v = a->i4C;
        } else {
            v = a->i4C;
        }
        if (v != 0) {
            return a->f44;
        }
    }
    return 0.0f;
}
