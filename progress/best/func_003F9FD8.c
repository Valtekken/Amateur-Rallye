extern int func_003F9ED8(void *, unsigned int);
extern int func_003FA228(void *, int, unsigned int);
extern int func_003FA288(void *);

struct S9FD8 {
    int field0;
    char pad[0x1D0];
    unsigned int table;
};

int func_003F9FD8(struct S9FD8 *a, unsigned int idx) {
    int ret;
    int *p;
    int val;
    unsigned int base;

    ret = 0;
    if (idx >= 0x20U) {
        a->field0 = 0x16;
        return -1;
    }
    base = a->table;
    if (base == 0) {
        if (func_003F9ED8(a, idx * 4) != 0) {
            return -1;
        }
        base = a->table;
    }
    val = *(int *)(base + idx * 4);
    if (val == 0) {
        return func_003FA228(a, func_003FA288(a), idx);
    }
    if (val > 0) {
        if (val == 1) {
            goto done;
        }
    } else if (val == -1) {
        a->field0 = 0x16;
        ret = 1;
        goto done;
    }
    p = (int *)(base + idx * 4);
    *p = 0;
    ((void (*)(unsigned int))val)(idx);
done:
    return ret;
}
