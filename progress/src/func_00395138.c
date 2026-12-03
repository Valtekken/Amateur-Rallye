extern s32 func_00395068(s32);
extern void *func_003950D8(s32, s32);

typedef struct { s32 pad0; s32 field4; s32 field8; s32 fieldC; } Obj395138;

void *func_00395138(register s32 arg0) {
    void *sp0;
    arg0 = func_00395068(arg0 + 1);
    sp0 = func_003950D8(0x10, arg0);
    ((Obj395138*)sp0)->field4 = arg0;
    ((Obj395138*)sp0)->field8 = 1;
    ((Obj395138*)sp0)->fieldC = 0;
    return sp0;
}
