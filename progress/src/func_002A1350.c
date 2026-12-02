typedef struct {
    unsigned char pad[0x58];
    short off;
    void (*fn)(void *);
} Vtbl;
extern void *func_0015E848(void);

void func_002A1350(void) {
    void *obj = func_0015E848();
    Vtbl *vt = *(Vtbl **)obj;
    vt->fn((char *)obj + vt->off);
}
