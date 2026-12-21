typedef struct { int data[9]; } S36;

extern void *func_00203358(void *arg0, void *arg1);

void func_0027CBE0(void *arg0, void *arg1) {
    S36 sp;
    void *base = (char *)arg0 + 0x28;
    
    // Try v0=arg1[4], v1=arg1[0], v2=arg1[8] declaration order
    f32 v0 = *(f32 *)((char *)arg1 + 4);
    f32 v1 = *(f32 *)arg1;
    f32 v2 = *(f32 *)((char *)arg1 + 8);

    *(f32 *)((char *)arg0 + 0x28) = v1;       // store v1 (arg1[0]) -> arg0+0x28
    *(f32 *)((char *)base + 0x10) = v0;       // store v0 (arg1[4]) -> base+0x10
    *(f32 *)((char *)base + 0x20) = v2;       // store v2 (arg1[8]) -> base+0x20

    *(s32 *)((char *)base + 0x04) = 0;
    *(s32 *)((char *)base + 0x08) = 0;
    *(s32 *)((char *)base + 0x0C) = 0;
    *(s32 *)((char *)base + 0x14) = 0;
    *(s32 *)((char *)base + 0x18) = 0;
    *(s32 *)((char *)base + 0x1C) = 0;

    func_00203358(&sp, base);

    // Copy 36-byte struct (9 ints) - should generate 32-byte unaligned copy + last word
    *(S36 *)((char *)arg0 + 0x4C) = sp;
}
