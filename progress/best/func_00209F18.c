typedef struct S_func_00209F18_arg0 {
    f32 unk_40;
    s32 unk_44;
    s32 unk_48;
    f32 unk_4C;
    s32 unk_54;
} S_func_00209F18_arg0;

typedef struct S_func_00209F18_arg1 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} S_func_00209F18_arg1;

typedef struct S_func_00209F18_arg2 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} S_func_00209F18_arg2;

typedef struct S_func_00209F18_arg3 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} S_func_00209F18_arg3;

// 0x34000000 as float - set as $f6 at function start via mtc1
const f32 FUNC_00209F18_THRESHOLD = (f32)0x34000000;

void func_00209F18(void *a, void *b, void *c, void *d, void *e) {
    S_func_00209F18_arg0 *arg0 = (S_func_00209F18_arg0 *)a;
    S_func_00209F18_arg1 *arg1 = (S_func_00209F18_arg1 *)b;
    S_func_00209F18_arg2 *arg2 = (S_func_00209F18_arg2 *)c;
    S_func_00209F18_arg3 *arg3 = (S_func_00209F18_arg3 *)d;
    (void)e;
    
    f32 v1_0 = arg1->unk_00;
    f32 v1_1 = arg1->unk_04;
    f32 v1_2 = arg1->unk_08;
    
    f32 v2_0 = arg2->unk_00;
    f32 v2_1 = arg2->unk_04;
    f32 v2_2 = arg2->unk_08;
    
    f32 v3_0 = arg3->unk_00;
    f32 v3_1 = arg3->unk_04;
    f32 v3_2 = arg3->unk_08;
    
    f32 f0_thresh = arg0->unk_40;
    s32 i4 = arg0->unk_44;
    s32 i8 = arg0->unk_48;
    f32 f12_val = arg0->unk_4C;
    s32 i16 = arg0->unk_54;
    
    // Compute initial values
    f32 f1 = v1_0;
    f32 f2 = v1_1;
    f32 f0_local = v1_2;
    
    f32 f3 = f1 * f1;
    f32 f4 = f2 * f2;
    f32 f5 = f0_local * f0_local;
    
    // Use volatile to force stack allocation
    volatile f32 v3 = f3;
    volatile f32 v4 = f4;
    volatile f32 v5 = f5;
    
    // Add: add.s $f3, $f3, $f4; add.s $f12, $f3, $f5
    f3 = f3 + f4;
    
    // The threshold $f6 = 0x34000000 as set by mtc1 at function start
    // But we need to simulate the mtc1 earlier in the function
    // The compiled code sets $f6 before our C code runs
    // We need to use the same threshold
    if (f3 <= FUNC_00209F18_THRESHOLD) {
        // Path 1: store values
        // swc1 $f0, 0x18($29); sw $0, 0x10($29); sw $0, 0x14($29); b .L00209FE4
        (void)v3;
        (void)v4;
        (void)v5;
    } else {
        // Path 2: call func_003F3E80
        // jal func_003F3E80
    }
}
