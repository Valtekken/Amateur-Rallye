extern float D_00426508[];

void *func_002444E0(void *p) {
    float f0 = 0.4f;
    int m1 = -1;
    float f1 = 0.2f;
    
    char *base = (char*)p;
    char *v0 = base + 0x1C;
    char *t1 = base + 0x28;
    char *v1 = base + 0x34;
    char *t2 = base + 0x48;
    char *a1 = base + 0x54;
    char *t3 = base + 0x68;
    
    // Store floats first
    *(float*)(base + 0x14) = f0;
    *(float*)(base + 0x18) = f1;
    
    // Base stores: p+0, p+4=-1, p+8
    *(int*)base = 0;
    *(int*)(base + 4) = m1;
    *(int*)(base + 8) = 0;
    
    // p+0x1C
    *(int*)(base + 0x1C) = 0;
    
    // v0 stores: write 4 then 8 in C to get 8 then 4 in output (rotated right by one)
    *(int*)(v0 + 4) = 0;
    *(int*)(v0 + 8) = 0;
    
    // p+0x28
    *(int*)(base + 0x28) = 0;
    
    // Return value setup
    void *ret = p;
    
    // t1 stores: write 4 then 8 in C to get 8 then 4 in output
    *(int*)(t1 + 4) = 0;
    *(int*)(t1 + 8) = 0;
    
    // v1 block: write stores in REVERSE order (0xC, 8, 0x10) to get target order (0x10, 8, 0xC)
    f0 = D_00426508[0];
    *(float*)v1 = f0;              // p+0x34
    f1 = D_00426508[1];
    *(float*)(v1 + 4) = f1;        // p+0x38
    f0 = D_00426508[2];
    *(int*)(v1 + 0xC) = 0;         // p+0x40
    *(float*)(v1 + 8) = f0;        // p+0x3C
    *(int*)(v1 + 0x10) = m1;       // p+0x44
    
    // p+0x48
    *(int*)(base + 0x48) = 0;
    
    // t2 stores: write 4 then 8 in C to get 8 then 4
    *(int*)(t2 + 4) = 0;
    *(int*)(t2 + 8) = 0;
    
    // a1 block: write stores in REVERSE order (0xC, 8, 0x10)
    f0 = D_00426508[0];
    *(float*)a1 = f0;              // p+0x54
    f1 = D_00426508[1];
    *(float*)(a1 + 4) = f1;        // p+0x58
    f0 = D_00426508[2];
    *(int*)(a1 + 0xC) = 0;         // p+0x60
    *(float*)(a1 + 8) = f0;        // p+0x5C
    *(int*)(a1 + 0x10) = m1;       // p+0x64
    
    // p+0x68
    *(int*)(base + 0x68) = 0;
    
    // t3 stores: write 4 then 8 in C to get 8 then 4
    *(int*)(t3 + 4) = 0;
    *(int*)(t3 + 8) = 0;
    
    // Final base stores: p+8, p+0xC (delay slot)
    *(int*)(base + 8) = 0;
    *(int*)(base + 0xC) = 0;
    
    return ret;
}
