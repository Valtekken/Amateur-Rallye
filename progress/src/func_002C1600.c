typedef struct { s32 handle; s32 index; s32 enabled; } Handler;
typedef struct { s32 count; s32 intc; s32 channel; s32 pad; } Entry;
extern Entry D_00428DE0[];
extern void func_002C16D8(Handler *, s32, s32);
extern void RemoveIntcHandler_2(s32, s32);
extern void RemoveDmacHandler_2(s32, s32);

void func_002C1600(Handler *p)
{
    p->enabled = 0;
    if (--D_00428DE0[p->index].count >= 0) {
        func_002C16D8(p, p->index, 0);
        D_00428DE0[p->index].count = 0;
    }
    if (D_00428DE0[p->index].intc) {
        RemoveIntcHandler_2(D_00428DE0[p->index].channel, p->handle);
    } else {
        RemoveDmacHandler_2(D_00428DE0[p->index].channel, p->handle);
    }
}
