typedef s32 (*Callback)(void *, s32 *, s32);

s32 func_003E0EA0(void *arg0, s32 *arg1) {
    void *table;
    s32 index;
    void *entry;
    Callback fn;
    s32 userdata;
    s32 result = 0;
    
    if (arg0 == NULL) {
        return 0;
    }
    
    table = *(void **)((u8 *)arg0 + 0x40);
    if (table == NULL) {
        return 0;
    }
    
    index = *arg1;
    entry = (u8 *)table + index * 8;
    fn = *(Callback *)((u8 *)entry + 0xC);
    if (fn == NULL) {
        return 0;
    }
    
    entry = (u8 *)table + index * 8;
    userdata = *(s32 *)((u8 *)entry + 0x10);
    result = fn(arg0, arg1, userdata);
    return result;
}
