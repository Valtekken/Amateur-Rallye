extern s32 func_00398720(s32 *val_ptr);
extern s32 func_00398778(s32 val, s32 arg1, s32 arg2, s32 aux);

void func_003987C0(register s32 arg0, register s32 arg1, register s32 arg2) {
    func_00398778(arg0, arg1, arg2, func_00398720(&arg0));
}
