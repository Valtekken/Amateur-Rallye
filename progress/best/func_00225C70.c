extern void *D_002AD408(unsigned int);
extern void func_001D4040(void *, const char *);
extern void func_00155DB0(void *, void **, void *);
extern void func_0026EC28(void *, void **, void **);
extern void func_00225960(void *, void *);
extern void func_00225518(void *, int);
extern char D_00479738[], D_00479740[], D_00479748[];

typedef struct V {
    void **b;
    void **e;
    void **cap;
} V;

void func_00225C70(void) {
    V vec;
    V tmp;
    char key[0x24];
    V *slot;
    int res;
    void **p;

    vec.b = 0; vec.e = 0; vec.cap = 0;
    tmp.b = 0; tmp.e = 0; tmp.cap = 0;

    slot = (V *)D_002AD408(0xC);
    slot->b = 0; slot->e = 0; slot->cap = 0;
    func_001D4040(key, D_00479738);
    p = slot->e;
    if (p == slot->cap) {
        func_00155DB0(slot, p, key);
    } else {
        if (p != 0) *p = *(void **)key;
        slot->e = p + 1;
    }

    p = vec.e;
    if (p == vec.cap) {
        func_0026EC28(&vec, p, (void **)&slot);
    } else {
        if (p != 0) *p = (void *)slot;
        vec.e = p + 1;
    }

    slot = (V *)D_002AD408(0xC);
    slot->b = 0; slot->e = 0; slot->cap = 0;
    p = vec.e;
    if (p == vec.cap) {
        func_0026EC28(&vec, p, (void **)&slot);
    } else {
        if (p != 0) *p = (void *)slot;
        vec.e = p + 1;
    }

    slot = (V *)D_002AD408(0xC);
    slot->b = 0; slot->e = 0; slot->cap = 0;
    func_001D4040(key, D_00479740);
    p = slot->e;
    if (p == slot->cap) {
        func_00155DB0(slot, p, key);
    } else {
        if (p != 0) *p = *(void **)key;
        slot->e = p + 1;
    }
    func_001D4040(key, D_00479748);
    p = slot->e;
    if (p == slot->cap) {
        func_00155DB0(slot, p, key);
    } else {
        if (p != 0) *p = *(void **)key;
        slot->e = p + 1;
    }

    p = vec.e;
    if (p == vec.cap) {
        func_0026EC28(&vec, p, (void **)&slot);
    } else {
        if (p != 0) *p = (void *)slot;
        vec.e = p + 1;
    }

    func_00225960(&res, &vec);
    func_00225518(&vec, 2);
}
