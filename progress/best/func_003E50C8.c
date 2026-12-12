extern int D_0043AF40[];
extern void func_003E0EF0(int);

typedef struct {
    char pad[0x11C]; int unk11C; char pad2[0x6F8]; int unk818;
    char pad3[0x1C]; int unk838; int unk83C; char pad4[0x18]; int unk858;
} S_003E50C8;

short func_003E50C8(S_003E50C8 *p, int n)
{
    int i = 0;
    int j = 0;
    int cmd;
    s64 v64;
    s64 t;
    int tmp;

    while ((*(volatile unsigned int *)0x10002010 & 0x80004000) == 0x80000000) {
        if (i++ >= 5001) { func_003E0EF0(p->unk858); i = 0; }
    }

    cmd = (n << 26) | 0x30000000;
    *(volatile unsigned int *)0x10002000 = cmd;
    p->unk818 = D_0043AF40[cmd >> 28];
    v64 = *(volatile s64 *)0x10002000;

    while (v64 < 0) {
        if (j++ >= 5001) { func_003E0EF0(p->unk858); j = 0; }
        v64 = *(volatile s64 *)0x10002000;
    }

    t = *(volatile s64 *)0x10002030;
    tmp = *(volatile s32 *)0x10002020;
    p->unk838 = (s32)t;
    if (t < 0) p->unk83C = (-(tmp & 0x1F)) & 0x1F;
    else p->unk83C = 32;
    p->unk11C = ((s32)v64 == 0);
    return (short)v64;
}
