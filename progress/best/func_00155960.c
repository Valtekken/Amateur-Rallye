extern void *func_00152D28(s32, void *, void *);
extern void *func_001558D8(void *, void *, void *, s32);
extern void *func_002B1FC0(s32, void *);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern char D_0040E618[];

typedef struct { char b[0x24]; } E24;

void func_00155960(void *arg0, void *arg1, void *arg2) {
    void **a0 = (void **)arg0;
    char *end = (char *)a0[1];
    char *cap = (char *)a0[2];
    (void)arg1; (void)arg2;
    if (end != cap) {
        /* fast path - not implemented */
    } else {
        /* slow path */
    }
}
