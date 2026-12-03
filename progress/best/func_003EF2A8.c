typedef struct {
    s32 pad;
    s32 size;
    s32 magic;
} Header;

extern s32 func_003EEDB0(s32, void*);
extern void func_003EEF60(s32);
extern void func_003F931C(s32, s32, s32);

s32 func_003EF2A8(s32 arg0, s32 arg1) {
    s32 res = 0;
    Header *p;
    u32 mask;
    
    if (arg1 == 0) {
        func_003EEF60(arg0);
        return 0;
    }
    
    if (arg0 == 0) {
        return func_003EEDB0(arg1, (void*)0x8B);
    }
    
    p = (Header*)(arg0 - 0xC);
    mask = ((u32)arg1 + 0x8B) & 0xFFFFFF80;
    
    if (p->magic != 0xDEADF00D) {
        for (;;) { }
    }
    
    if (mask < (u32)p->size) {
        return 0;
    }
    
    if ((u32)p->size >= mask) {
        return 0;
    }
    
    res = func_003EEDB0(arg1, p);
    
    if (res != 0) {
        func_003F931C(res, arg0, arg1);
        func_003EEF60(arg0);
    }
    
    return res;
}
