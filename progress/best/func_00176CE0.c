typedef struct cStr { void *data; u32 unk4C, unk50, unk54, unk58, unk5C; } cStr;
typedef struct cGlobalStr { u32 pad00, pad04; u32 refcount; void *data; u8 inlineBuf[0x48]; } cGlobalStr;
typedef struct cVtbl { u8 pad[0x28]; s16 adj; void (*f2C)(void *); } cVtbl;
typedef struct cElem { u8 pad00[4]; cVtbl *vt04; u8 pad08[12]; cVtbl *vt14; u32 owner18; u32 flag1C; u32 flag20; u32 flag24; u8 pad28[0x148]; u32 obj8_170; u8 pad174[12]; u32 obj8_180; u8 pad184[12]; } cElem;
typedef struct cBlock { u32 refcount; u32 pad04[3]; cElem elem[4]; } cBlock;
typedef struct cSub { f32 posX,posY,posZ; u8 unk0C[0x20]; u8 unk2C[0x40]; u8 unk6C[0x10]; u8 unk7C[0x14]; f32 unk90; f32 unk94[9]; u32 unkB8,unkBC; u8 unkC0[8]; u32 countC8; u32 *arrCC; u32 unkD0; u32 *arrD4; u32 *arrD8; f32 unkDC,unkE0,unkE4; u32 unkE8; cStr name1,name2; u8 unk1AC[0x64]; u8 unk210[0x34]; void *unk244; } cSub;
typedef struct cObject { u32 unk00,unk04; cSub *unk08; void *unk0C; cElem *unk10; void *unk14,*unk18; u32 unk1C; u8 *unk20; u32 unk24,unk28; u8 *unk2C; } cObject;
extern cGlobalStr D_0040E658;
extern void *D_0040E618;
extern char D_0044E838[], D_0044F6A8[], D_0044FCB8[], D_0044FCC0[], D_0044FCD0[];
extern void *D_002AD408(u32); extern void func_002B2028(void *); extern void func_00151A28(void *,s32,s32,void *,s32); extern s32 func_003FA9B8(void *); extern void func_00171308(void *); extern void func_00171400(void *); extern void func_003F931C(void *,const void *,u32); extern void func_001D0D38(void *,void *); extern void func_00174600(void *); extern void *func_0016F588(void *); extern void *func_0016D420(void *,void *); extern void func_0016D8B8(void *); extern void *func_00178B30(void *,int,void *); extern void func_00178EC8(void *); extern void *func_002681F8(void *,int); extern void func_00268550(void *,int); extern s32 func_001D4010(void *); extern s32 func_001E38C8(void *,void *); extern void func_001D4040(void *,const char *); extern void *func_0021F4B0(void); extern void *func_0021E9C0(void *,void *); extern void func_003F9698(void *,void *); extern void *func_001E36D8(void *,void *); extern void func_00177DB0(void *,void *);

cObject *func_00176CE0(cObject *self, s32 a1, cSub *src)
{
    cSub *sub; cBlock *blk; cElem *e;
    void *ar, *tmp, *str, *p;
    u8 *q; u32 *hdr;
    f32 zero = 0.0f;
    volatile char pad[0x44];
    (void)pad;

    self->unk1C = 0; self->unk24 = 0;
    sub = (cSub *)D_002AD408(0x248);
    self->unk08 = sub;

    { f32 *d=(f32*)sub; d[0]=zero;d[1]=zero;d[2]=zero;d[3]=zero;d[4]=zero;d[5]=zero;d[6]=zero;d[7]=zero; }
    { f32 *d=(f32*)(sub+3); d[0]=zero;d[1]=zero;d[2]=zero;d[3]=zero;d[4]=zero;d[5]=zero;d[6]=zero;d[7]=zero; }
    { f32 *d=(f32*)(sub+0x0B); d[0]=zero;d[1]=zero;d[3]=zero;d[4]=zero;d[5]=zero;d[6]=zero;d[7]=zero; }
    { f32 *d=(f32*)(sub+0x17); d[0]=zero;d[1]=zero;d[2]=zero;d[3]=zero;d[4]=zero; }
    sub->unk90 = zero;
    sub->unk94[0]=zero;sub->unk94[1]=zero;sub->unk94[2]=zero;sub->unk94[3]=zero;
    sub->unk94[4]=zero;sub->unk94[5]=zero;sub->unk94[6]=zero;sub->unk94[7]=zero;
    sub->unk94[8]=zero;
    sub->unkB8=0;sub->unkBC=0;sub->countC8=0;sub->arrCC=0;
    sub->unkD0=1;sub->arrD4=0;sub->arrD8=0;
    sub->unkDC=zero;sub->unkE0=zero;sub->unkE4=zero;sub->unkE8=0;

    func_00171308(sub->unkC0);

    if(D_0040E658.data){ar=func_00151930(&D_0040E658);}else{D_0040E658.refcount++;ar=D_0040E658.inlineBuf;}
    tmp=ar;
    func_00151A28(tmp,0,-1,&D_0044F6A8,func_003FA9B8(&D_0044F6A8));
    sub->name1.data=tmp;sub->name1.unk4C=0;sub->name1.unk50=0;sub->name1.unk54=0;sub->name1.unk58=0;sub->name1.unk5C=0;

    if(D_0040E658.data){ar=func_00151930(&D_0040E658);}else{D_0040E658.refcount++;ar=D_0040E658.inlineBuf;}
    tmp=ar;
    func_00151A28(tmp,0,-1,&D_0044F6A8,func_003FA9B8(&D_0044F6A8));
    sub->name2.data=tmp;sub->name2.unk4C=0;sub->name2.unk50=0;sub->name2.unk54=0;sub->name2.unk58=0;sub->name2.unk5C=0;

    q=sub->unk1AC;*q=0;
    {u32 *d=(u32*)(sub->unk1AC+4);d[0]=0;d[1]=0;d[2]=0;d[3]=0;d[4]=0;d[5]=0;d[6]=0;d[7]=0;d[8]=0;d[9]=0;d[10]=0;d[11]=0;d[12]=0;d[13]=0;d[14]=0;d[15]=0;d[16]=0;d[17]=0;d[18]=0;d[19]=0;d[20]=0;d[21]=0;d[22]=0;d[23]=0;}
    q=sub->unk210;*q=0;
    {u32 *d=(u32*)(sub->unk210+4);d[0]=0;d[1]=0;d[2]=0;d[3]=0;d[4]=0;d[5]=0;d[6]=0;d[7]=0;d[8]=0;d[9]=0;d[10]=0;d[11]=0;}
    sub->unk244=tmp;

    sub->posX=src->posX;sub->posY=src->posY;sub->posZ=src->posZ;
    {u32 *d=(u32*)sub->unk0C;const u32 *s=(const u32*)src->unk0C;d[0]=s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];d[4]=s[4];d[5]=s[5];d[6]=s[6];d[7]=s[7];}
    {u32 *d=(u32*)sub->unk2C;const u32 *s=(const u32*)src->unk2C;d[0]=s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];d[4]=s[4];d[5]=s[5];d[6]=s[6];d[7]=s[7];d[8]=s[8];d[9]=s[9];d[10]=s[10];d[11]=s[11];d[12]=s[12];d[13]=s[13];d[14]=s[14];d[15]=s[15];}
    {u32 *d=(u32*)sub->unk7C;const u32 *s=(const u32*)src->unk7C;d[0]=s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];d[4]=s[4];}
    sub->unk90=src->unk90;
    sub->unk94[0]=src->unk94[0];sub->unk94[1]=src->unk94[1];sub->unk94[2]=src->unk94[2];sub->unk94[3]=src->unk94[3];
    sub->unk94[4]=src->unk94[4];sub->unk94[5]=src->unk94[5];sub->unk94[6]=src->unk94[6];sub->unk94[7]=src->unk94[7];
    sub->unk94[8]=src->unk94[8];
    sub->unkB8=src->unkB8;sub->unkBC=src->unkBC;

    func_00171400(sub->unkC0);

    sub->countC8=src->countC8;
    sub->arrCC=(u32*)D_002AD408(sub->countC8*4);
    func_003F931C(sub->arrCC,src->arrCC,sub->countC8*4);
    sub->unkD0=src->unkD0;
    sub->arrD4=(u32*)D_002AD408(sub->countC8*4);
    func_003F931C(sub->arrD4,src->arrD4,sub->countC8*4);
    sub->arrD8=(u32*)D_002AD408(sub->countC8*4);
    func_003F931C(sub->arrD8,src->arrD8,sub->countC8*4);
    sub->unkDC=src->unkDC;sub->unkE0=src->unkE0;sub->unkE4=src->unkE4;sub->unkE8=src->unkE8;

    func_001D0D38(&sub->name1,&src->name1);
    func_001D0D38(&sub->name2,&src->name2);

    {u32 *d=(u32*)sub->unk1AC;const u32 *s=(const u32*)src->unk1AC;
      d[0]=s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];d[4]=s[4];d[5]=s[5];d[6]=s[6];d[7]=s[7];d[8]=s[8];d[9]=s[9];
      d[10]=s[10];d[11]=s[11];d[12]=s[12];d[13]=s[13];d[14]=s[14];d[15]=s[15];d[16]=s[16];d[17]=s[17];
      d[18]=s[18];d[19]=s[19];d[20]=s[20];d[21]=s[21];d[22]=s[22];d[23]=s[23];d[24]=s[24];d[25]=s[25];}
    {u32 *d=(u32*)sub->unk210;const u32 *s=(const u32*)src->unk210;
      d[0]=s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];d[4]=s[4];d[5]=s[5];d[6]=s[6];d[7]=s[7];d[8]=s[8];d[9]=s[9];
      d[10]=s[10];d[11]=s[11];}
    sub->unk244=src->unk244;

    self->unk00=0;self->unk04=a1;
    blk=(cBlock*)D_002AD408(0x650);
    blk->refcount=4;
    e=&blk->elem[0];func_00174600(e);
    e=&blk->elem[1];func_00174600(e);
    e=&blk->elem[2];func_00174600(e);
    e=&blk->elem[3];func_00174600(e);
    self->unk10=blk->elem;

    e=&blk->elem[1];e->flag1C=1;e->flag20=1;e->flag24=1;e->obj8_180=(u32)sub;e->owner18=(u32)self;
    e->vt14->f2C((void*)((u8*)e+e->vt14->adj));
    e=&blk->elem[0];e->owner18=(u32)self;e->flag1C=1;e->flag20=0;e->flag24=1;e->obj8_180=(u32)sub;
    e->vt14->f2C((void*)((u8*)e+e->vt14->adj));
    e=&blk->elem[3];e->owner18=(u32)self;e->flag1C=0;e->flag20=1;e->flag24=1;e->obj8_180=(u32)sub;
    e->vt14->f2C((void*)((u8*)e+e->vt14->adj));
    e=&blk->elem[2];e->owner18=(u32)self;e->flag1C=0;e->flag20=0;e->flag24=1;e->obj8_170=(u32)sub;
    e->vt04->f2C((void*)((u8*)e+e->vt04->adj));

    self->unk14=func_0016F588(D_002AD408(0x110));
    {u32 *w=(u32*)self->unk14;w[0]=0;w[1]=(u32)self;w[2]=0;w[3]=(u32)sub;}
    {cVtbl *vt=*(cVtbl**)((u8*)self->unk14+0x14);vt->f2C((void*)((u8*)self->unk14+vt->adj));}

    self->unk0C=func_0016D420(D_002AD408(0x64),&self->unk1C);
    {u32 *w=(u32*)self->unk0C;w[0]=(u32)self;w[1]=(u32)sub;}
    func_0016D8B8(self->unk0C);

    self->unk18=func_00178B30(D_002AD408(0xD0),a1,&self->unk1C);
    {u32 *w=(u32*)self->unk18;w[0]=(u32)self;w[1]=(u32)sub;}
    func_00178EC8(self->unk18);

    self->unk2C=(u8*)func_002681F8(D_002AD408(0x88),0);
    func_00268550(self->unk2C,2);

    if(D_0040E658.data){ar=func_00151930(&D_0040E658);}else{D_0040E658.refcount++;ar=D_0040E658.inlineBuf;}
    str=ar;
    func_00151A28(str,0,-1,&D_0044FCB8,func_003FA9B8(&D_0044FCB8));

    p=func_001D4010(&self->unk1C);
    func_00151A28(str,*(u32*)((char*)str-0x10),0,p,func_003FA9B8(p));
    func_00151A28(str,*(u32*)((char*)str-0x10),0,&D_0044FCC0,func_003FA9B8(&D_0044FCC0));

    p=(u8*)func_001E4280();
    if(*(u32*)((char*)str-0x10)!=0)*(u8*)((char*)str+*(u32*)((char*)str-0x10))=0;
    func_001D4040(tmp,*(u32*)((char*)str-0x10)?(char*)str:D_0044E838);

    if(func_001E38C8(p,&tmp)==0){
        if(self->unk20==0){void *v=func_0021F4B0();self->unk20=(u8*)func_0021E9C0(v,&self->unk1C);}
        func_003F9698(&D_0044FCD0,func_001D4010(self->unk20+0x5C));
    }

    p=(u8*)func_001E4280();
    if(*(u32*)((char*)str-0x10)!=0)*(u8*)((char*)str+*(u32*)((char*)str-0x10))=0;
    func_001D4040(tmp,*(u32*)((char*)str-0x10)?(char*)str:D_0044E838);
    func_00177DB0(self,func_001E36D8(p,&tmp));

    self->unk20=0;self->unk28=0;

    p=(u8*)str;str=0;
    if(p){hdr=(u32*)((char*)p-0x10);if(--hdr[1]==0){if(hdr[0]!=0)func_002B2028((void*)hdr);else{*(void**)hdr=D_0040E618;D_0040E618=hdr;}}}

    return self;
}
