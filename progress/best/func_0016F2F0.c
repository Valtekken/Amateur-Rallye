void func_0016F2F0(void *arg0, void *arg1) {
    s32 v0;
    s32 v1;
    void *v2;
    void *v3;
    s32 val;
    f32 stack_floats[32];
    s32 val2;
    s32 s30;
    s32 s18;
    s32 s19;
    void *base;
    s32 *obj;
    s32 *obj2;
    s32 (*func1)(s32, s32);
    s32 (*func2)(s32, s32, s32);
    s32 result;
    f32 f30, f34, f38, f40, f44, f48;
    f32 f2_0, f2_1, f2_2;
    u8 *arg1_bytes = (u8 *)arg1;
    u32 const_bits = 0x3C23D70A;
    
    v0 = func_0016F040();
    if (v0 == 0) {
        return;
    }
    
    v1 = func_0021F4B0((void *)v0);
    v1 = func_0021E9C0(v1, arg0);
    if (v1 == 0) {
        return;
    }
    
    v2 = func_002015D8();
    v3 = (void *)(arg1_bytes + 0xA0);
    func_0023A4E8(v2);
    
    val = *(s32 *)(arg1_bytes + 0x1D4);
    
    stack_floats[0] = *(f32 *)0x00426508;
    stack_floats[1] = *(f32 *)0x0042650C;
    stack_floats[2] = *(f32 *)0x00426510;
    stack_floats[3] = 0.0f;
    
    if (val != 0) {
        func_0021F4B0((void *)val);
        func_0021E9C0(val, (void *)(arg1_bytes + 0x1D0));
        *(s32 *)(arg1_bytes + 0x1D4) = val;
    }
    
    val2 = *(s32 *)(arg1_bytes + 0x1D4);
    if (val2 == 0) {
        goto end;
    }
    
    s30 = 1000;
    stack_floats[11] = *(f32 *)&const_bits;
    stack_floats[10] = 0.0f;
    stack_floats[12] = 0.0f;
    
    s18 = 0;
    s19 = (s32)v3;
    base = v3;
    obj = *(s32 **)(arg1_bytes + 0x8);
    obj2 = *(s32 **)(arg1_bytes + 0x8);
    
    func1 = *(s32 (**)(s32, s32))((u8 *)obj2 + 0x2C);
    func1(*(s16 *)((u8 *)obj2 + 0x28), (s32)obj2);
    
    func_0023A4E8((void *)(stack_floats + 20));
    
    while (1) {
        func2 = *(s32 (**)(s32, s32, s32))((u8 *)obj2 + 0x34);
        result = func2(*(s16 *)((u8 *)obj2 + 0x30), (s32)obj2, (s32)(stack_floats + 20));
        if (result == 0) {
            break;
        }
        
        s18++;
        
        f30 = stack_floats[6];
        f34 = stack_floats[7];
        f38 = stack_floats[8];
        f40 = stack_floats[10];
        f44 = stack_floats[11];
        f48 = stack_floats[12];
        
        f30 += f40;
        f34 += f44;
        f38 += f48;
        
        f2_0 = *(f32 *)(arg1_bytes + 0xA0 + 0x0);
        f2_1 = *(f32 *)(arg1_bytes + 0xA0 + 0x4);
        f2_2 = *(f32 *)(arg1_bytes + 0xA0 + 0x8);
        
        f2_0 += f30;
        f2_1 += f34;
        f2_2 += f38;
        
        stack_floats[6] = f30;
        stack_floats[7] = f34;
        *(f32 *)(arg1_bytes + 0xA0) = f2_0;
        stack_floats[8] = f38;
        stack_floats[17] = f2_2;
        stack_floats[16] = f2_0;
        stack_floats[17] = f2_1;
        *(f32 *)(arg1_bytes + 0xA0 + 0x0) = f2_0;
        *(f32 *)(arg1_bytes + 0xA0 + 0x4) = f2_1;
        *(f32 *)(arg1_bytes + 0xA0 + 0x8) = f2_2;
        
        obj2 = *(s32 **)(arg1_bytes + 0x8);
        func1 = *(s32 (**)(s32, s32))((u8 *)obj2 + 0x2C);
        func1(*(s16 *)((u8 *)obj2 + 0x28), (s32)obj2);
        
        func_0023A6D0((void *)(stack_floats + 20), 0);
        
        if (s18 >= s30) {
            break;
        }
    }
    
    if (s18 != s30) {
        func_003F9698((const char *)0x0044FBD8, 0, 0, 0.0f);
    }
    
end:
    func_0023A528((void *)stack_floats, 2);
    func_0023A528((void *)stack_floats, 2);
}
