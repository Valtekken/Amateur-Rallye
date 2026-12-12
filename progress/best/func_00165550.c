extern s32 func_00155190(s32, s32, f32 *);
extern void func_001D4040(void *);
extern void func_002644E0(void *);
extern void func_003F93CC(s32, s32, s32);
extern char D_0044F638[];

void *func_00165550(void *arg0) {
    char *base = (char *)arg0;
    char *ptr_8 = base + 0x8;
    char *ptr_14 = base + 0x14;
    char *ptr_20 = base + 0x20;
    char *ptr_2c = base + 0x2C;
    char *ptr_38 = base + 0x38;
    
    f32 sp40 = 0.0f;
    s32 v0, v1;
    u32 tmp;
    u32 val_2c, val_2c_4;
    u32 val_14, val_14_4;
    u32 val_20, val_20_4;
    
    // Force frame size with uninitialized large struct - don't zero init
    struct { s32 f[20]; } locals;

    func_001D4040(&D_0044F638);
    
    *(s32 *)(base + 8) = 0;
    *(f32 *)(base + 4) = 0.0f;
    *(s32 *)(ptr_8 + 4) = 0;
    *(s32 *)(ptr_8 + 8) = 0;
    *(s32 *)(base + 8) = 0;
    *(s32 *)(ptr_8 + 4) = 0;
    *(s32 *)(ptr_8 + 8) = *(s32 *)(base + 8);
    
    *(s32 *)(ptr_8 + 4) = func_00155190(*(s32 *)(base + 8), 0, &sp40);
    
    *(u32 *)(base + 0x14) = 0;
    *(u32 *)(ptr_14 + 4) = 0;
    *(s32 *)(ptr_14 + 8) = 0;
    *(u32 *)(base + 0x20) = 0;
    *(u32 *)(ptr_20 + 4) = 0;
    *(s32 *)(ptr_20 + 8) = 0;
    *(u32 *)(base + 0x2C) = 0;
    *(u32 *)(ptr_2c + 4) = 0;
    *(s32 *)(ptr_2c + 8) = 0;
    
    func_002644E0(ptr_38);
    
    *(f32 *)(base + 0x6C) = 0.0f;
    *(s32 *)(base + 0x70) = 0x258;
    *(f32 *)(base + 0x60) = 0.0f;
    *(f32 *)(base + 0x64) = 0.0f;
    *(f32 *)(base + 0x68) = 0.0f;
    *(s32 *)(base + 0x74) = 0;

    // First loop - ptr_2c
    val_2c = *(u32 *)(base + 0x2C);
    val_2c_4 = *(u32 *)(ptr_2c + 4);
    if (val_2c < val_2c_4) {
        tmp = val_2c + 0x20;
        do {
            tmp += 0x20;
        } while (tmp < val_2c_4);
    }
    *(u32 *)(ptr_2c + 4) = val_2c_4 - (val_2c_4 - val_2c);

    // Second loop - ptr_14
    val_14 = *(u32 *)(base + 0x14);
    val_14_4 = *(u32 *)(ptr_14 + 4);
    if (val_14 < val_14_4) {
        tmp = val_14 + 0x20;
        do {
            tmp += 0x20;
        } while (tmp < val_14_4);
    }
    *(u32 *)(ptr_14 + 4) = val_14_4 - (val_14_4 - val_14);

    // Third loop - ptr_20
    val_20 = *(u32 *)(base + 0x20);
    val_20_4 = *(u32 *)(ptr_20 + 4);
    if (val_20 < val_20_4) {
        tmp = val_20 + 0x20;
        do {
            tmp += 0x20;
        } while (tmp < val_20_4);
    }
    *(u32 *)(ptr_20 + 4) = val_20_4 - (val_20_4 - val_20);

    v0 = *(s32 *)(base + 8);
    v1 = *(s32 *)(ptr_8 + 4);
    func_003F93CC(v0, v1, 0);
    
    *(s32 *)(ptr_8 + 4) = *(s32 *)(ptr_8 + 4) - (v1 - v0);
    *(f32 *)(ptr_38 + 0xC) = 50.0f;
    
    return arg0;
}
