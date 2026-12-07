extern void func_001D4040(void *, const char *);
extern char D_0047B480[];
extern char D_0047CE78[];

typedef struct { float x, y, z; } V3;
typedef struct {
    u32 field_00; /* -1 */
    u32 field_04;
    void *field_08;
    int field_0C;
    int field_10;
    float field_14;
    float field_18;
    float field_1C;
    float field_20;
    float field_24;
    /* ... arrays of V3 at 0x30,0x3C,0x48,0x54,0x60,0x6C,0x78 */
    V3 field_30;
    V3 field_3C;
    V3 field_48;
    V3 field_54;
    V3 field_60;
    V3 field_6C;
    V3 field_78;
    int field_84;
} S;

void func_0028C2B0(S *p) {
    struct { u32 name[4]; } local;
    float f0;
    func_001D4040(local.name, D_0047B480);
    p->field_20 = 0.0f;
    p->field_04 = local.name[0];
    p->field_00 = (u32)-1;
    p->field_08 = D_0047CE78;
    p->field_1C = 1.0f;
    p->field_84 = 1;
    f0 = p->field_20;
    p->field_24 = f0;
    p->field_10 = 0;
    p->field_0C = 0;
    p->field_14 = 1.0f;
    p->field_18 = 1.0f;
    // init several V3s to (f0, f0, f0) with various patterns
    p->field_24 = f0; /* already set? */
    // pattern from assembly: sets up multiple triples
    { V3 t; float z = 0.0f; t.x = f0; t.y = 0.0f; t.z = 0.0f; /* not quite */ }
    // Easier: just write stepwise
    p->field_30.x = f0; p->field_30.y = f0; p->field_30.z = f0;
    p->field_3C.x = f0; p->field_3C.y = f0; p->field_3C.z = f0;
    p->field_48.x = f0; p->field_48.y = f0; p->field_48.z = f0;
    p->field_54.x = f0; p->field_54.y = f0; p->field_54.z = f0;
    p->field_60.x = f0; p->field_60.y = f0; p->field_60.z = f0;
    p->field_6C.x = f0; p->field_6C.y = f0; p->field_6C.z = f0;
    p->field_78.x = f0; p->field_78.y = f0; p->field_78.z = f0;
}
