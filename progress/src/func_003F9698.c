extern void func_003FB6C0(void*, s32, s32*);
extern void *D_004404DC;

void func_003F9698(s32 arg0, ...) {
    s32 *ap = (s32*)__builtin_next_arg(arg0) - 14;
    void *v = D_004404DC;
    *(void**)((char*)*(void**)((char*)v+8)+0x54) = v;
    func_003FB6C0(*(void**)((char*)v+8), arg0, ap);
}
