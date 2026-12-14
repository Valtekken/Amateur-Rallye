#include "context.h"

extern void* D_0047A0D8;
extern void* func_0026B6B8(void*, s32, s32);

void* func_0026B7C8(void* arg0, s32 arg1)
{
    void** p = (void**)arg0;
    func_0026B6B8(arg0, arg1, 2);
    *(s32*)((s8*)arg0 + 0x1C) = 0;
    p[6] = &D_0047A0D8;
    *(s32*)((s8*)arg0 + 0x20) = 0;
    *(s32*)((s8*)arg0 + 0x24) = 0;
    *(s32*)((s8*)arg0 + 0x28) = 0;
    *(s32*)((s8*)arg0 + 0x2C) = 0;
    *(s32*)((s8*)arg0 + 0x30) = 0;
    return arg0;
}
