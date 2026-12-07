void func_00268190(void *a, s32 u, s32 b) {
    void *p;
    (*(void(**)(s32, void *))((s8*)a+4))(*(s32*)((s8*)a+8), a);
    p = *(void**)((s8*)a+0x14);
    (*(void(**)(void*, s32))((s8*)p+0x14))((s8*)a+*(s16*)((s8*)p+0x10), b);
}
