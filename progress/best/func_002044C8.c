extern void func_00204140(void *); 
extern void func_002029B8(void *, void *); 
extern void func_00156C38(void *, void *); 
extern void *func_00204270(void *, s32); 
extern void func_002042F0(void *, s32, void *); 
extern void func_002043B0(void *, s32); 

void func_002044C8(void *arg0, void *arg1, void *arg2) { 
    s32 i; 
    s32 limit; 
    u8 *end; 
    u8 *start; 

    func_00204140(arg0); 
    func_002029B8(arg0, arg1); 
    func_00156C38((u8 *)arg0 + 0xC, arg2); 
    end = *(u8 **)((u8 *)arg0 + 4); 
    start = *(u8 **)arg0; 
    limit = ((s32)((u32)(end - start) * 0xAAAAAAABu) >> 2) - 1; 
    for (i = 0; i < limit; i++) { 
        func_002042F0(arg0, i, func_00204270(arg0, i)); 
        func_002043B0(arg0, i); 
    } 
}
