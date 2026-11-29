extern void *D_00472FA8;
void *func_001B8D60(s32 arg0, s32 arg1, s32 arg2)
{
    volatile char pad[0x100];
    /* Set up object fields */
    *((s32 *)arg0 + 0) = (s32)D_00472FA8;
    *((s32 *)arg0 + 1) = arg1;
    *((s32 *)arg0 + 2) = arg2;
    *((f32 *)arg0 + 3) = 20.0f;
    return (void *)arg0;
}
