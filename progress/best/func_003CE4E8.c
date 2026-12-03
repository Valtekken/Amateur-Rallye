s32 func_003F9288(s8 *, s8 *, u32);

s32 func_003CE4E8(void **arg0, s8 *arg1, u32 arg2, u32 arg3) {
    void *base;
    u32 limit;
    s32 i;
    s8 c1, c2;
    s8 *ptr;
    s32 result;
    
    base = *arg0;
    limit = *(u32 *)((u8 *)base - 0x10);
    
    if (limit < arg3) {
        return -1;
    }
    
    i = limit - arg3;
    if (arg2 < (u32)i) {
        i = arg2;
    }
    
    i = i + 1;
    if (i == 0) {
        return -1;
    }
    
    i = i - 1;
    
    while (1) {
        c1 = *arg1;
        ptr = (s8 *)base + i;
        c2 = *ptr;
        
        if (c1 == c2) {
            result = func_003F9288(ptr, arg1, arg3);
            if (result == 0) {
                return i;
            }
        }
        
        if (i == 0) {
            break;
        }
        i--;
    }
    
    return -1;
}
