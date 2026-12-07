extern int func_003F9ED8(void *arg0, unsigned int arg1);

int func_003FA0C8(void *arg0, unsigned int arg1) {
    int *p;
    int v;

    if (arg1 >= 0x20) {
        return -1;
    }

    p = *(int **)((char *)arg0 + 0x1D4);
    if (p == 0) {
        if (func_003F9ED8(arg0, arg1 * 4) == 0) {
            p = *(int **)((char *)arg0 + 0x1D4);
        } else {
            return -1;
        }
    }

    v = p[arg1];
    if (v == 0) {
        return 1;
    }
    if (v > 0) {
        if (v == 1) {
            p[arg1] = 0;
            return 3;
        }
    } else {
        if (v == -1) {
            p[arg1] = 0;
            return 2;
        }
    }
    p[arg1] = 0;
    ((void (*)(unsigned int, unsigned int))v)(arg1, arg1 * 4);
    return 0;
}
