typedef struct { s64 a; s64 b; } Info;
typedef struct { char pad[0x20]; void *p20; char pad24[4]; void *p28; } Obj;
typedef struct { Obj *p0; u32 pad; Obj *p8; } Arg;
extern Info D_00488F38;
extern Info D_00488F48;
extern Info D_00488F58;
extern Info D_00489120;
extern void D_002AD530(void *);
extern void D_002AD390(void *);

void func_003D5740(Arg *arg0, s32 arg1)
{
    Info sp0, sp10;
    Obj *vt = arg0->p0;
    vt->p28 = &D_00488F38;
    if (arg1 == 0) {
        char *d38 = (char *)vt - 0x10;
        sp10 = D_00488F38;
        ((u16 *)&sp10)[4] = ((u16 *)&D_00488F38)[4] + ((char *)arg0 - d38);
        vt->p28 = &sp10;
    }
    {
        Obj *vt2 = arg0->p8;
        vt2->p28 = &D_00488F58;
        sp0 = D_00488F58;
        vt2->p28 = &sp0;
        ((u16 *)&sp0)[4] = ((u16 *)&D_00488F58)[4] + (((char *)arg0 - (char *)vt2) + 0x10);
    }
    {
        char *d48 = (char *)vt - 8;
        vt->p28 = &D_00488F48;
        sp0 = D_00488F48;
        ((u16 *)&sp0)[4] = ((u16 *)&D_00488F48)[4] + ((char *)arg0 - d48);
        vt->p28 = &sp0;
    }
    if (arg1 & 2) {
        vt->p28 = &D_00489120;
        if (vt->p20) D_002AD530(vt->p20);
    }
    if (arg1 & 1) D_002AD390(arg0);
}
