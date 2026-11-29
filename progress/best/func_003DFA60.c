typedef struct { s64 lo, hi; } Rec;
typedef struct { u8 pad[0x20]; s32 f20; u8 pad2[4]; void *f28; } Obj;
extern Rec D_00488F48, D_00489120, D_004898B8;
extern void func_003DF208(void *, s32, s64, void *);
extern void D_002AD530(s32, s64, s64, void *, s32, void *);
extern void D_002AD390(void *);
void func_003DFA60(void **arg0, s32 arg1, s64 arg2){
    Obj *o = *arg0; s64 var6 = arg2; Rec sp10, sp0; s32 flag;
    o->f28 = &D_004898B8;
    if(arg1==0){
        var6 = D_004898B8.lo;
        sp10.lo = var6; sp10.hi = D_004898B8.hi;
        o->f28 = &sp10;
        *(s16*)((char*)&sp10+8) = *(s16*)((char*)&D_004898B8+8) + (s32)((char*)arg0 - ((char*)o-0x68));
    }
    func_003DF208((char*)arg0+8, 2, var6, o);
    o = *arg0; flag = arg1 & 2;
    o->f28 = &D_00488F48;
    sp0.lo = D_00488F48.lo; sp0.hi = D_00488F48.hi;
    *(s16*)((char*)&sp0+8) = *(s16*)((char*)&D_00488F48+8) + (s32)((char*)arg0 - ((char*)o-8));
    o->f28 = &sp0;
    if(flag!=0){
        s32 t = o->f20;
        o->f28 = &D_00489120;
        if(t!=0) D_002AD530(t, D_00488F48.lo, D_00488F48.hi, &D_00488F48, flag, o);
    }
    if(arg1 & 1) D_002AD390(arg0);
}
