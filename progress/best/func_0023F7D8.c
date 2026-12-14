extern void func_002412C0(void);
extern void func_0024F770(s32, void *, void *, void *, void *, f32, f32, f32, f32, f32, f32);

void func_0023F7D8(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x34) != 0) {
        void *temp_8 = *(void **)((u8 *)arg0 + 0x2C);
        if (temp_8 != NULL) {
            void *temp_3 = (void *)((u8 *)temp_8 + 0x94);
            f32 temp_f0 = *(f32 *)((u8 *)temp_3 + 0);
            f32 temp_f7 = *(f32 *)((u8 *)temp_3 + 4);
            f32 temp_f2 = *(f32 *)((u8 *)temp_3 + 8);
            void *temp_7 = (void *)((u8 *)temp_8 + 0xA0);
            f32 temp_f5 = *(f32 *)((u8 *)temp_8 + 0xBC);
            f32 temp_f9 = *(f32 *)((u8 *)temp_8 + 0xC0);
            f32 temp_f4 = *(f32 *)((u8 *)temp_8 + 0xCC);
            f32 temp_f3 = *(f32 *)((u8 *)temp_8 + 0x18);
            f32 temp_f1 = *(f32 *)((u8 *)temp_8 + 0x1C);
            f32 temp_f8 = *(f32 *)((u8 *)temp_8 + 0x10);

            temp_f5 = (temp_f5 * temp_f0) + (temp_f9 * temp_f7) + (temp_f2 * *(f32 *)((u8 *)temp_7 + 4));
            temp_f4 = (temp_f4 * temp_f0) + (temp_f3 * temp_f7) + (temp_f1 * *(f32 *)((u8 *)temp_7 + 8));
            temp_f3 = (temp_f3 * temp_f0) + (temp_f1 * temp_f7) + (temp_f2 * *(f32 *)((u8 *)temp_7 + 0x10));
            func_0024F770(*(s32 *)((u8 *)arg0 + 0x24), temp_8, temp_3, temp_7, temp_8,
                *(f32 *)((u8 *)temp_8 + 0xA0) - temp_f5,
                *(f32 *)((u8 *)temp_7 + 4) - temp_f4,
                *(f32 *)((u8 *)temp_7 + 8) - temp_f3, temp_f5, temp_f4, temp_f3);

            temp_f5 = *(f32 *)((u8 *)temp_8 + 0xBC);
            temp_f9 = *(f32 *)((u8 *)temp_8 + 0xC0);
            temp_f4 = *(f32 *)((u8 *)temp_8 + 0xCC);
            temp_f3 = *(f32 *)((u8 *)temp_8 + 0x18);
            temp_f1 = *(f32 *)((u8 *)temp_8 + 0x1C);
            temp_f8 = *(f32 *)((u8 *)temp_8 + 0x10);

            temp_f5 = (temp_f5 * temp_f0) + (temp_f9 * temp_f7) + (temp_f2 * *(f32 *)((u8 *)temp_7 + 4));
            temp_f4 = (temp_f4 * temp_f0) + (temp_f3 * temp_f7) + (temp_f1 * *(f32 *)((u8 *)temp_7 + 8));
            temp_f3 = (temp_f3 * temp_f0) + (temp_f1 * temp_f7) + (temp_f2 * *(f32 *)((u8 *)temp_7 + 0x10));
            func_0024F770(*(s32 *)((u8 *)arg0 + 0x28), temp_8, temp_3, temp_7, temp_8,
                *(f32 *)((u8 *)temp_8 + 0xA0) - temp_f5,
                *(f32 *)((u8 *)temp_7 + 4) - temp_f4,
                *(f32 *)((u8 *)temp_7 + 8) - temp_f3, temp_f5, temp_f4, temp_f3);
        }
    }
    func_002412C0();
}
