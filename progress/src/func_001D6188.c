typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_001D6188(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, s32), 0x54)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x50), arg2, arg3);
}
