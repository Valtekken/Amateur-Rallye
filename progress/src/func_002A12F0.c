typedef struct {
    unsigned char pad[0x48];
    short off;
    unsigned char pad2[2];
    void (*fn)(void *);
} Vtbl;
extern void *func_0015E848(void);
void func_002A12F0(void) {
    void *obj = func_0015E848();
    Vtbl *vt = *(Vtbl **)obj;
    vt->fn((char *)obj + vt->off);
}
