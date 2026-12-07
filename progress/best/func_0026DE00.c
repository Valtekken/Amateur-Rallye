#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_0026DE00(void *arg0, void *arg1, void *arg2) {
    void *cur = arg0;
    void *dst = arg0;
    if (cur != arg1) {
        char *temp_9 = (char*)arg2 + 0xC;
        char *temp_8 = (char*)arg2 + 0x18;
        char *temp_7 = (char*)arg2 + 0x24;
        dst = (char*)dst + 0x24;
        do {
            cur = (char*)cur + 0x60;
            M2C_FIELD(dst, f32 *, -0x24) = M2C_FIELD(arg2, f32 *, 0);
            M2C_FIELD(dst, f32 *, -0x20) = M2C_FIELD(arg2, f32 *, 4);
            M2C_FIELD(dst, f32 *, -0x1C) = M2C_FIELD(arg2, f32 *, 8);
            M2C_FIELD(dst, f32 *, -0x18) = M2C_FIELD(arg2, f32 *, 0xC);
            M2C_FIELD(dst, f32 *, -0x14) = M2C_FIELD(temp_9, f32 *, 4);
            M2C_FIELD(dst, f32 *, -0x10) = M2C_FIELD(temp_9, f32 *, 8);
            M2C_FIELD(dst, f32 *, -0xC) = M2C_FIELD(arg2, f32 *, 0x18);
            M2C_FIELD(dst, f32 *, -8) = M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(dst, f32 *, -4) = M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(dst, f32 *, 0) = M2C_FIELD(arg2, f32 *, 0x24);
            M2C_FIELD(dst, f32 *, 4) = M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(dst, f32 *, 8) = M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(dst, f32 *, 0xC) = M2C_FIELD(arg2, f32 *, 0x30);
            M2C_FIELD(dst, f32 *, 0x10) = M2C_FIELD(arg2, f32 *, 0x34);
            M2C_FIELD(dst, f32 *, 0x14) = M2C_FIELD(arg2, f32 *, 0x38);
            M2C_FIELD(dst, f32 *, 0x18) = M2C_FIELD(arg2, f32 *, 0x3C);
            M2C_FIELD(dst, f32 *, 0x1C) = M2C_FIELD(arg2, f32 *, 0x40);
            M2C_FIELD(dst, f32 *, 0x20) = M2C_FIELD(arg2, f32 *, 0x44);
            M2C_FIELD(dst, f32 *, 0x24) = M2C_FIELD(arg2, f32 *, 0x48);
            M2C_FIELD(dst, s32 *, 0x28) = M2C_FIELD(arg2, s32 *, 0x4C);
            M2C_FIELD(dst, f32 *, 0x2C) = M2C_FIELD(arg2, f32 *, 0x50);
            M2C_FIELD(dst, s32 *, 0x30) = M2C_FIELD(arg2, s32 *, 0x54);
            dst = (char*)dst + 0x60;
        } while (cur != arg1);
    }
}
