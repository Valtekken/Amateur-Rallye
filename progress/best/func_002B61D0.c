extern s32 func_003FA580(s32, s32);

s32 func_002B61D0(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 i = 0;
    s32 result = 0;
    s32 *slots = arg0 + 0xB;
    s32 *indices = arg0 + 1;
    
    while (i < 10) {
        s32 slot_ptr = slots[i];
        if (slot_ptr == 0) {
            i++;
            continue;
        }
        if (func_003FA580(arg1, *(s32 *)slot_ptr) != 0) {
            i++;
            continue;
        }
        if (arg2 != 0) {
            i = indices[i];
        }
        result = slots[i];
        break;
    }
    return result;
}
