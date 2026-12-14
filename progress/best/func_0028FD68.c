extern s32 func_001D4010(void);
extern s32 func_00201350(void);
extern s32 func_001CB748(void *, void *, void *, void *);
extern void func_002B2028(void);
extern void func_00151A28(void *, void *, void *, void *, s32, s32);
extern void func_003FA9B8(void *);
extern s32 func_00151930(void *);
extern void func_001D4040(void *, void *);
extern void func_001E3878(void *, void *);
extern s32 func_001E4280(void);

void func_0028FD68(s32 arg1) {
    // Stack frame: 0xA0 bytes
    // $sp+0x00: local0 (16 bytes) - pointer/ref
    // $sp+0x10: local1 (16 bytes)
    // $sp+0x20: local2 (16 bytes)
    // $sp+0x30: local3 (16 bytes) - f32[3] + padding
    // $sp+0x40: local4 (16 bytes)
    // $sp+0x50: local5 (16 bytes) - f32[3] + padding
    // $sp+0x60: local6 (16 bytes) - f32[4] + padding
    // $sp+0x70: $s6 (saved)
    // $sp+0x80: $s7 (saved)
    // $sp+0x90: $ra (saved)
    
    s32 local0[4];
    s32 local1[4];
    s32 local2[4];
    f32 local3[4];
    s32 local4[4];
    f32 local5[4];
    f32 local6[4];
    s32 s6, s7; // saved registers
    
    func_001D4010();
    
    extern s32 D_0040E658[];
    s32 *ptr = &D_0040E658[3];
    
    if (*ptr == 0) {
        func_00151930(local0);
    } else {
        ptr[2] = ptr[2] + 1;
        local0[0] = (s32)&D_0040E658[4];
    }
    
    func_003FA9B8((void*)s7); // $s7 was set by func_001D4010? Wait, $17 is s7
    
    func_00151A28(local0, (void*)s7, (void*)s7, (void*)s7, 0, -1);
    
    s32 *ref = (s32*)local0[0];
    if (ref[3] != 0) {
        func_00151930((void*)ref[2]);
    } else {
        ref[2] = ref[2] + 1;
    }
    
    extern char D_0047B6D0[];
    local1[0] = local0[0];
    func_003FA9B8(D_0047B6D0);
    
    func_00151A28(local1, D_0047B6D0, D_0047B6D0, D_0047B6D0, *(s32*)((s32)local1[0] - 0x10), 0);
    
    ref = (s32*)local0[0];
    if (ref[3] != 0) {
        func_00151930((void*)ref[2]);
    } else {
        ref[2] = ref[2] + 1;
    }
    
    extern char D_0047B6E8[];
    local2[0] = local0[0];
    func_003FA9B8(D_0047B6E8);
    
    func_00151A28(local2, D_0047B6E8, D_0047B6E8, D_0047B6E8, *(s32*)((s32)local2[0] - 0x10), 0);
    
    s32 val = func_001E4280();
    local4[0] = local1[0];
    if (*(s32*)((s32)local4[0] - 0x10) != 0) {
        // addu $2, $3, $2 - $v0 = $v1 + $v0? 
        // lui $2, %hi(D_0047B700)
        // b .L0028FEC8
        // addiu $5, $2, %lo(D_0047B700)
    } else {
        *(u8*)val = 0;
        local5[0] = local1[0]; // wait, local5 is f32[4]...
    }
    
    extern s32 D_0047B700[];
    func_001D4040(local4, local4);
    func_001E3878((void*)val, (void*)&local5[0]);
    
    f32 f0 = *(f32*)val;
    f32 f1 = *(f32*)((s32)val + 4);
    f32 f2 = *(f32*)((s32)val + 8);
    local3[0] = f0;
    local3[1] = f1;
    local3[2] = f2;
    s32 val2 = func_001E4280();
    local3[3] = *(s32*)&f0; // This is weird but matches the swc1 $f0, 0x38($29)
    
    local4[0] = local2[0];
    if (*(s32*)((s32)local4[0] - 0x10) != 0) {
        // addu $2, $3, $2
        // lui $2, %hi(D_0047B700)
        // b .L0028FF24
        // addiu $5, $2, %lo(D_0047B700)
    } else {
        *(u8*)val2 = 0;
        // local5 used again?
    }
    
    func_001D4040(local4, local4);
    func_001E3878((void*)val2, (void*)&local5[0]);
    
    f0 = *(f32*)val2;
    f1 = *(f32*)((s32)val2 + 4);
    f2 = *(f32*)((s32)val2 + 8);
    local5[0] = f0;
    local5[1] = f1;
    local5[2] = f2;
    f0 = func_00201350();
    local5[3] = f0;
    
    s32 *ptr16 = (s32*)val2;
    f32 one = 1.0f;
    f32 temp[4];
    temp[0] = 0.0f;
    temp[1] = one;
    temp[2] = 0.0f;
    temp[3] = 0.0f;
    s32 *ptr17 = (s32*)((s32)ptr16 + 0x90);
    func_001CB748(local3, temp, (void*)&local5[0], ptr17);
    
    *(f32*)((s32)ptr16 + 0xB0) = -*(f32*)((s32)ptr16 + 0xB0);
    *(f32*)((s32)ptr16 + 0xB4) = -*(f32*)((s32)ptr16 + 0xB4);
    *(f32*)((s32)ptr16 + 0xB8) = -*(f32*)((s32)ptr16 + 0xB8);
    *(f32*)((s32)ptr16 + 0x90) = -*(f32*)((s32)ptr16 + 0x90);
    *(f32*)((s32)ptr17 + 4) = -*(f32*)((s32)ptr17 + 4);
    *(f32*)((s32)ptr17 + 8) = -*(f32*)((s32)ptr17 + 8);
    
    // Ref counting for local2 (sp30)
    s32 *ref3 = local2;
    s32 *ref3_adj = (s32*)((s32)ref3 - 0x10);
    s32 count = ref3_adj[2];
    count--;
    if (count != 0) {
        ref3_adj[2] = count;
    } else {
        s32 size = ref3_adj[1];
        size += 0x10;
        if (size == 0) {
            extern s32 D_0040E618[];
            s32 *global = D_0040E618;
            s32 prev = global[-1];
            *(s32*)((s32)ref3 - 0x10) = prev;
            global[-1] = (s32)ref3;
        } else {
            extern s32 D_0040E618[];
            func_002B2028();
        }
    }
    
    // Ref counting for local0 (sp10)
    ref3 = local0;
    ref3_adj = (s32*)((s32)ref3 - 0x10);
    count = ref3_adj[2];
    count--;
    if (count != 0) {
        ref3_adj[2] = count;
    } else {
        s32 size = ref3_adj[1];
        size += 0x10;
        if (size == 0) {
            extern s32 D_0040E618[];
            s32 *global = D_0040E618;
            s32 prev = global[-1];
            *(s32*)((s32)ref3 - 0x10) = prev;
            global[-1] = (s32)ref3;
        } else {
            extern s32 D_0040E618[];
            func_002B2028();
        }
    }
    
    // Ref counting for local1 (sp20)
    ref3 = local1;
    ref3_adj = (s32*)((s32)ref3 - 0x10);
    count = ref3_adj[2];
    count--;
    if (count != 0) {
        ref3_adj[2] = count;
    } else {
        s32 size = ref3_adj[1];
        size += 0x10;
        if (size == 0) {
            extern s32 D_0040E618[];
            s32 *global = D_0040E618;
            s32 prev = global[-1];
            *(s32*)((s32)ref3 - 0x10) = prev;
            global[-1] = (s32)ref3;
        } else {
            extern s32 D_0040E618[];
            func_002B2028();
        }
    }
}
