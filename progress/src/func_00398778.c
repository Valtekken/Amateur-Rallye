typedef struct { s32 count; s32 pad; } Node8;
void func_00398778(register Node8 *arg0, register Node8 *arg1, register Node8 *arg2, register s32 arg3) {
    arg2->count += arg1 - arg0;
}
