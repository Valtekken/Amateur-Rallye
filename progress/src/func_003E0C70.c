extern s32 func_003E1760(s32, s32, s32);

void func_003E0C70(void *arg0, s32 arg1, s32 arg2) {
    s32 temp = arg2 + 0x13;
    s32 base = temp < 0 ? arg2 + 0x22 : temp;
    func_003E1760(*(s32 *)((char *)arg0 + 0x40), arg1, (base >> 4) << 4);
}
