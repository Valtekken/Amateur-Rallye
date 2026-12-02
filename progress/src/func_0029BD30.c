extern int D_00494BA8;
extern void *D_0044DCD8;
extern void *D_0047C838;

void *func_0029BD30(void *arg0) {
    *(int *)((char *)arg0 + 4) = 0;
    *(void **)((char *)arg0 + 8) = &D_0044DCD8;
    {
        void *vt = &D_0047C838;
        int val = D_00494BA8;
        *(int *)((char *)arg0 + 0) = -1;
        *(int *)((char *)arg0 + 4) = val;
        *(void **)((char *)arg0 + 8) = vt;
    }
    *(int *)((char *)arg0 + 0x28) = 14;
    *(int *)((char *)arg0 + 0x14) = 0;
    *(int *)((char *)arg0 + 0x18) = 0;
    *(int *)((char *)arg0 + 0x1C) = 0;
    *(int *)((char *)arg0 + 0x20) = 0;
    *(int *)((char *)arg0 + 0xC) = 0;
    *(int *)((char *)arg0 + 0x10) = 0;
    *(int *)((char *)arg0 + 0x2C) = 0;
    *(int *)((char *)arg0 + 0x24) = 0;
    *(int *)((char *)arg0 + 0x30) = 0;
    return arg0;
}
