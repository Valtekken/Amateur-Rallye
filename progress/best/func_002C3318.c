extern void func_002C32D0(void);
extern void func_003F9698(void *);
extern char D_00481798[];
s32 func_002C3318(void *p, s32 arg1) {
    *(s32 *)((char*)p + 0x20) = arg1;
    if (*(s32 *)((char*)p + 0x28) != 0) {
        if (*(s32 *)((char*)p + 0x30) == 0) {
            func_002C32D0();
        }
    } else {
        func_003F9698(D_00481798);
    }
    *(s32 *)((char*)p + 0x2C) = 0;
    return 0;
}
